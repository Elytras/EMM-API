#pragma once
/*
class Api::EmmApi at /Game/_ElytrasMods/Api/EmmApi, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../CoreUObject.h"
#include "../Engine.h"
#include "../Slate.h"
#include "ELogLevel.h"
#include "EStyleCategory.h"

namespace Api { class ModSave; }
namespace Manager::Core::Services::AssetManager { class IAssetManager; }
namespace Manager::Core::Services::Libraries { class IActorLibrary; }
namespace Manager::Core::Services::Libraries { class IPropertyLibrary; }
namespace Manager::Core::Services::Logger { class ILogger; }
namespace Manager::Core::Services::Network { class INetwork; }
namespace Manager::Core::Services::Savegame { class ISaveGame; }
namespace Manager::Registries { class IMaterialRegistry; }
namespace _Shared::WidgetComponents::Button { class BasicButton; }
class UEnemyDescriptor;
class UStatusEffect;
class UUserWidget;
class UWidget;

namespace Api
{

// EMM's public face (DESIGN-public-api.md): one getter per service, the service from the registry by name, or null when
// Core is not up or there is no world. The public repo's copy of this library has dummy bodies; a mod excludes it from
// its pak, and EMM's pak holds this one at the same path.
class EmmApi : public UBlueprintFunctionLibrary
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    UE_PURE static TScriptInterface<::Manager::Core::Services::Logger::ILogger> GetLogger(UObject * WorldContextObject);
    UE_PURE static TScriptInterface<::Manager::Core::Services::AssetManager::IAssetManager> GetAssetManager(UObject * WorldContextObject);
    UE_PURE static TScriptInterface<::Manager::Core::Services::Libraries::IPropertyLibrary> GetPropertyLibrary(UObject * WorldContextObject);
    UE_PURE static TScriptInterface<::Manager::Core::Services::Libraries::IActorLibrary> GetActorLibrary(UObject * WorldContextObject);
    // Materials by name: the one way to make, adopt and change one (IMaterialRegistry); there from the game's start.
    UE_PURE static TScriptInterface<::Manager::Registries::IMaterialRegistry> GetMaterials(UObject * WorldContextObject);
    static void Log(UObject * WorldContextObject, ::Manager::Core::Services::Logger::ELogLevel Level, FString Context, FString Message);
    // A line in one player's log, on their machine: Target is their pawn, controller or player state. The server
    // reaches any player with EMM; a client only itself. False when no such player or relay is found.
    static bool LogToTarget(UObject * Target, ::Manager::Core::Services::Logger::ELogLevel Level, FString Context, FString Message);
    // Mod's own settings, saved by EMM under "<its name>.<key>" (ModSave): Mod is the mod's object, `self` in it, the
    // one registered under its name (an IMod), or a hub mod the hub lists, named by its ModName (GetModInfo). None for
    // any other object, before the mod is registered, or for a name whose keys are EMM's own (Style, Log, Hub,
    // Keybind).
    UE_PURE static ::Api::ModSave * GetModSave(UObject * Mod);
    // The hub: whether its window is built, its window opened on a mod's page, and the room a page's list has.
    UE_PURE static bool IsHubReady(UObject * WorldContextObject);
    static bool OpenOn(UObject * WorldContextObject, FString ModName, FString PageName);
    UE_PURE static float RoomFor(UUserWidget * Page, UWidget * Box, float Below, float Min);
    // Keybinds (IHub::GetKeybinding gives a mod its chord): the check a mod makes each tick, and the chord as text.
    static bool WasChordJustPressed(APlayerController * Player, FInputChord Chord);
    UE_PURE static FString ChordToString(FInputChord Chord);
    UE_PURE static FInputChord ChordFromString(FString Text);
    // Button in Category's look (Action for a command, as the hub draws its own), restyled now.
    static void SetButtonCategory(UObject * WorldContextObject, ::_Shared::WidgetComponents::Button::BasicButton * Button, ::_Shared::WidgetComponents::Style::EStyleCategory Category);
    // The hub's look for a mod's own widgets: a palette colour, and a Style page setting by its cvar ("Style.Radius",
    // "Style.WindowOpacity"). A mod reads them when it builds its page and again on IHubPlugin::OnLookChanged. White
    // and 0 while the Widget service is not up.
    UE_PURE static FLinearColor LookColor(UObject * WorldContextObject, ::_Shared::WidgetComponents::Style::EStyleCategory Category);
    UE_PURE static float LookSetting(UObject * WorldContextObject, FName Setting);
    // Any asset by its class's name and its own (`FindAsset("EnemyDescriptor", "ED_Spider_Grunt")`), a subclass's
    // assets included, found in the asset registry and loaded; null when there is none. AssetNames lists a class's
    // assets without loading them, for a pick or a list. What EEE kept as name maps of every descriptor, mesh, terrain
    // material and material it loaded up front.
    static UObject * FindAsset(FName ClassName, FName AssetName);
    UE_PURE static TArray<FName> AssetNames(FName ClassName);
    // A string's 32-bit FNV-1a hash, case-sensitive and the same on every machine and build: a key for a seed, a
    // bucket, a replicated id. Outside the game it is `fnv1a_32(text.encode("utf-16-le"))`. Its bits come back as an
    // int32, Blueprint having no unsigned int.
    UE_PURE static int32 HashString(FString Text);
    // Status effects on one target, the host's (README "Status effects"). GetStatusEffect is Target's active effect of
    // Class, a subclass's too: the object whose items the game applies to Target, or null. Pushed by class, it is the
    // class's default object, shared by every target and every later push: MakeStatusEffectUnique puts Target's own
    // copy in its place, keeping the stacks and the time left, and returns it. Change only that one.
    UE_PURE static UStatusEffect * GetStatusEffect(AActor * Target, TSubclassOf<UStatusEffect> Class);
    static UStatusEffect * MakeStatusEffectUnique(AActor * Target, TSubclassOf<UStatusEffect> Class);
    // A new enemy or projectile, from its own BeginPlay, handed to EMM's monitors at once rather than at their next
    // scan: on a client DamageMonitor and ProjectileMonitor hear the pawn from its first frame, so the hits it takes in
    // its first half second are heard and a projectile gone within a frame is seen. EnemyMonitor knows the enemy once
    // the host's table names it (within about half a second; at once only if that entry has already arrived).
    // EnemyTemplates' classes call it; a mod's own class may. Anything else, or anything before the monitors are up, is
    // left to their scans.
    static void RegisterSpawn(AActor * Actor);
    // Whether SpawnMonitor's OnActorPreSpawn and OnActorSpawned fire in this level: the player can switch spawn watch
    // off in EMM's Settings, as it costs each spawn a little, and it is off on a game build it does not know. Off, a
    // mod bound to them hears nothing, so one that needs spawns falls back to a scan or RegisterSpawn.
    UE_PURE static bool AreSpawnEventsOn(UObject * WorldContextObject);
    // Whether this machine may guess enemy descriptors (EnemyMonitor.GuessByClass, the player's box on EMM's Settings
    // page, off by default): the switch, live in this level. Guesses are only ever made on a client whose host has no
    // EMM enemy replicator, and only reach a mod through EnemyMonitor's OnEnemyGuessed, GetGuessedEnemiesOf and
    // GetDescriptorOf (and GetEnemyDescriptor below); everything else the monitor gives is exact.
    UE_PURE static bool AreEnemyGuessesOn(UObject * WorldContextObject);
    // Enemy's descriptor (EnemyMonitor::GetDescriptorOf): the exact one when this machine knows it (bExact true: the
    // host's, sent to a client by EMM), else this client's guess from the enemy's class (bExact false), else null. A
    // guess can be wrong; a mod that wants only exact answers checks bExact.
    UE_PURE static UEnemyDescriptor * GetEnemyDescriptor(APawn * Enemy, bool & bExact);
    // Every save by name with its backups (ISaveGame: GetSave hands a SavegameBase, one of the generic saves), and the
    // network service (INetwork: a mod's per-player NetworkRelayBase and its NetworkSingletonBase actors). A mod's own
    // settings are GetModSave's; these stay in v1 for what that does not cover (the user's call, 2026-11-12).
    UE_PURE static TScriptInterface<::Manager::Core::Services::Savegame::ISaveGame> GetSaveGame(UObject * WorldContextObject);
    UE_PURE static TScriptInterface<::Manager::Core::Services::Network::INetwork> GetNetwork(UObject * WorldContextObject);
    UE_PROTECTED static UObject * Service(FName Name, UObject * WorldContextObject);
};

}   // namespace Api

using UEmmApi = ::Api::EmmApi;
using EmmApi_C = ::Api::EmmApi;
