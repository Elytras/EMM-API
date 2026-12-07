# EMM API

Generated editor assets and C++ declarations for building Deep Rock Galactic mods against
Elytras Mod Manager (EMM) without its implementation source. This export matches **EMM v3**
(API versions Core 1.0 and Hub 1.0).

## Contents

- **`Content/`** — uncooked UE 4.27 editor stubs, widget designer trees and the fonts,
  materials and data dependencies their defaults reference, plus the UI materials EMM's hub draws
  with (`MM_Rect`, `MM_Dot`, `MM_Heart`, `MM_Glyph`, `MM_HsvWheel`). Their paths match EMM's runtime
  assets.
- **`UeApi/`** — AssetGen declarations for the public interfaces, the `EmmApi` library and widget
  components, with the generated native headers their includes require, and `Game/EmmVersion.h`
  (see Versions below). The compiler still needs its matching game SDK's UeApi tables.

The public surface includes `EmmApi`, `ILogger`, `IAssetManager`, `IPropertyLibrary`,
`IActorLibrary`, `IMaterialRegistry`, `IMod`, `IComponent`, the ordered-initialization base
`ActorBase`, the `InterfaceRegistry` / `AssetManagerLibrary` lookup libraries, what
`GetSaveGame` and `GetNetwork` return (`ISaveGame`, `SavegameBase` and the generic saves,
`ModSave`, `INetwork`, `NetworkRelayBase`, `NetworkSingletonBase`), and the widget components
under `_Shared/WidgetComponents` (AutoScaler, BasicButton, BasicCheckbox, ColorPicker, DropList,
HintBox, Keybind, LogWindow, MaterialList, PickList, PresetBar, SearchList, SettingRow, Style).
EMM's service implementations and hub are not exported.

## Editor use

Use UE 4.27. Copy this checkout's `Content/_ElytrasMods` folder into your project's `Content/`,
preserving every path. The widget components can then be placed in a Widget Blueprint, and the
interfaces and library can be used in Blueprint graphs.

**Never cook `/Game/_ElytrasMods`.** In Project Settings → Packaging → Advanced, add
`/Game/_ElytrasMods` to **Directories to never cook**. That one entry keeps every API asset out of your
mod's pak. Install EMM separately: its pak supplies the real implementations at those paths.
A copy you cook yourself would be wrong in game for two reasons: the stubs have no bodies, and
DRG renders UI materials through its own changed pipeline, so a stock 4.27 cook of the materials
does not draw. EMM's pak ships the ones that work. Do not rename the API assets or ship them as
runtime implementations. Keep your own mod assets under a separate package root.

## AssetGen use

Include the needed headers under `UeApi/Game/`, for example `EmmApi_C.h`, `ILogger_C.h` and
`IActorLibrary_C.h`. Compile with AssetGen and the game's matching native SDK, without including
EMM's source. The getters take a world-context object and return an interface or null:

```cpp
auto Logger = EmmApi_C::GetLogger(this);
auto Actors = EmmApi_C::GetActorLibrary(this);
if (Logger != nullptr && Actors != nullptr) {
    EmmApi_C::Log(this, 1, "MyMod", "MyMod ready"); // severity 1 is Info
    Logger->RequestFlush();
}
```

Call after EMM's services are ready. A getter may return null during startup; handle that case.
The same exclude-from-pak rule applies to an AssetGen consumer.

`Game/ActorBase_C.h` includes and publicly inherits `IMod_C` and `IComponent_C`, matching EMM's
class contract. A C++ consumer can derive `ActorBase_C` and use those interfaces without
redeclaring them. Generate these headers with `genueapi --game` pointed at EMM's cooked Content;
the SDK dump alone does not contain the implemented-interface lists.

## Ordered initialization in Blueprint

Create a Blueprint child of `/Game/_ElytrasMods/_Shared/BaseTypes/ActorBase`.
In Class Defaults, set `Name` to your mod's name and `Dependencies` to the registered service
or mod names it needs (for example `Logger` and `ActorLibrary`). EMM's Core spawns it once
those dependencies report ready; put initialization in BeginPlay.

`Ready` defaults to true. For asynchronous initialization, set it false in Class Defaults and
call `SetReady(true)` after initialization finishes, allowing dependent mods to start.
The editor stub preserves `IMod` and `IComponent` on the parent and its subclasses.

The component-backed services are obtained through the dummy getter nodes in
`/Game/_ElytrasMods/Api/EmmApi`: `GetLogger`, `GetAssetManager`, `GetPropertyLibrary` and
`GetActorLibrary`. Each returns its service interface. The generic `InterfaceRegistry.GetInterface`
can look up a registered service/mod by name; it does not require an actor search.
Its `InterfaceName` is an input and `Interface` is an output value, alongside the returned
`OperationResult` (`Success` / `Error`). No input interface reference needs to be supplied.

## Versions

EMM can refuse a mod built against an incompatible API instead of letting it crash the game. A
mod opts in by shipping one class named `EmmManifest`, a child of `/Game/_ElytrasMods/Api/ModManifest`,
which names the APIs it uses and the versions it was built with:

```cpp
#include "Game/EmmVersion.h"

class EmmManifest : public Api::ModManifest {
public:
    EmmManifest() {
        ModName = "MyMod";
        Apis = {"Core", "Hub"};
        Majors = {CoreMajor, HubMajor};
        Minors = {CoreMinor, HubMinor};
        SpaceRig = {"/Game/MyMod/MyMod.MyMod_C"};   // spawned by EMM on the Space Rig; Cave for missions
    }
};
```

The numbers come from the `EmmVersion.h` you compiled with, so never write them by hand. EMM
admits the mod when every Major matches and no Minor is newer than its own, and then spawns the
manifest's `SpaceRig` / `Cave` classes; a refused mod is left unloaded, with the reason in EMM's
log and mod list. A mod with a manifest therefore has no `InitSpacerig` / `InitCave` of its own.
**Core** covers ActorBase, IMod, EmmApi, ModSave and the service interfaces; **Hub** covers the
widget components, UI materials and fonts. A mod without a manifest is not checked.

## Current limits

These C++ declarations come from genueapi. `EmmApi::Log` accepts a byte severity: Debug 0,
Info 1, Warning 2, Error 3, Fatal 4; `ILogger::LogMessage` takes the typed `ELogLevel`. Some
widget enum/struct members (and the `LogEntry` struct) await the AssetGen-native API header
writer. Do not treat the typed C++ API as complete. `ModManifest` has no editor stub in this
export, so a manifest is written in C++ (AssetGen) for now.

Editor pins naming private services or hub classes remain unresolved; the implementation classes
are deliberately absent. Those references can produce missing-class warnings (`Widget`,
`HintStage`, `LoggerState`). All 97 exported assets load in a headless UE 4.27 project with DRG's
native modules. One known fault: the ten `*ArraySave` saves under `Savegame/GenericSaves/Arrays`
report their `Map` variable invalid ("struct ... is empty") when one is opened before its wrapper
struct under `_Shared/Structs/Arrays/Wrappers` has loaded; open the wrapper struct first and they
compile. Visual appearance and event-binding checks for components other than BasicButton remain
pending.

## Regeneration

In the EMM source checkout, build EMM with API generation enabled, generate UeApi from a Dumper-7
dump with EMM loaded, then run:

```text
python BpMods/tools/emmapi_export.py <this checkout> --editor-content <uncooked Content> --ueapi <genueapi output>
```

Repeat `--editor-content` for separate editor projects containing the remade fonts/textures and
generated materials. The export follows data-only dependencies and refuses cooked packages.

## License

MIT; see [LICENSE](LICENSE). The exception is the Courier Prime font faces in
`Content/_ElytrasMods/_Shared/Fonts/CourierPrime`: they are Copyright (c) 2013 Quote-Unquote Apps
and licensed under the SIL Open Font License 1.1, whose text is beside them in `OFL.txt`.
