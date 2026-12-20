# EMM API

Generated editor assets and C++ declarations for building Deep Rock Galactic mods against
Elytras Mod Manager (EMM) without its implementation source. This export matches **EMM v3**
(API versions Core 1.0 and Hub 1.0).

## Contents

- **`Content/`** — uncooked UE 4.27 editor stubs (the manifest's `ModManifest` among them), widget designer trees and the fonts,
  materials and data dependencies their defaults reference, plus the UI materials EMM's hub draws
  with (`MM_Rect`, `MM_Dot`, `MM_Heart`, `MM_Glyph`, `MM_HsvWheel`). Their paths match EMM's runtime
  assets.
- **`UeApi/`** — AssetGen declarations for the public interfaces, the `EmmApi` library and widget
  components, written by AssetGen from EMM's own source, with the native headers their includes
  require, and `Game/EmmVersion.h` (see Versions below). The compiler still needs its matching game
  SDK's UeApi tables.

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

Include the needed headers under `UeApi/Game/`, for example `UEmmApi.h`, `ILogger.h` and
`IActorLibrary.h`. Each header is named for its type, prefixed as the game's Blueprint classes are
(`U` for an object, `A` for an actor, `I` for an interface, `F` for a struct, `E` for an enum).
The cooked spellings (`EmmApi_C.h`, `EmmApi_C`) remain as aliases. Compile with AssetGen and the
game's matching native SDK, without including EMM's source. The getters take a world-context
object and return an interface or null:

```cpp
auto Logger = UEmmApi::GetLogger(this);
auto Actors = UEmmApi::GetActorLibrary(this);
if (Logger != nullptr && Actors != nullptr) {
    UEmmApi::Log(this, ELogLevel::Info, "MyMod", "MyMod ready");
    Logger->RequestFlush();
}
```

Call after EMM's services are ready. A getter may return null during startup; handle that case.
The same exclude-from-pak rule applies to an AssetGen consumer.

`Game/AActorBase.h` includes and publicly inherits `IMod` and `IComponent`, matching EMM's
class contract. A C++ consumer can derive `AActorBase` and use those interfaces without
redeclaring them.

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

In the editor, create a Blueprint child of `/Game/_ElytrasMods/Api/ModManifest`, name it
`EmmManifest`, and set its Class Defaults the same way. Here the numbers are typed in: this export
is **Core 1.0** and **Hub 1.0** (`UeApi/Game/EmmVersion.h` has them). Keep the manifest's
`SpaceRig` / `Cave` entries as soft class references, so it hard-references only `ModManifest`.

## Current limits

Editor pins naming private services or hub classes remain unresolved; the implementation classes
are deliberately absent. Those references can produce missing-class warnings (`Widget`,
`HintStage`, `LoggerState`). All 97 exported assets load and compile in a headless UE 4.27
project with DRG's native modules, in any order. Visual appearance and event-binding checks for
components other than BasicButton remain
pending.

## Regeneration

In the EMM source checkout, build EMM with API generation enabled (bpbuild then also has AssetGen
write its headers), then run:

```text
python BpMods/tools/emmapi_export.py <this checkout> --editor-content <uncooked Content>
```

Repeat `--editor-content` for separate editor projects containing the remade fonts/textures and
generated materials. The export follows data-only dependencies and refuses cooked packages.

## License

MIT; see [LICENSE](LICENSE). The exception is the Courier Prime font faces in
`Content/_ElytrasMods/_Shared/Fonts/CourierPrime`: they are Copyright (c) 2013 Quote-Unquote Apps
and licensed under the SIL Open Font License 1.1, whose text is beside them in `OFL.txt`.
