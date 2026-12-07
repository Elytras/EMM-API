#pragma once
/*
class _Shared::WidgetComponents::PresetBar::PresetBar at /Game/_ElytrasMods/_Shared/WidgetComponents/PresetBar/PresetBar, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../UMG.h"

namespace Manager::Core::Services::Widget { class Widget; }
namespace _Shared::WidgetComponents::Button { class BasicButton; }
class UObject;

namespace _Shared::WidgetComponents::PresetBar
{

// Named sets of a mod's material looks, for a page that keeps one recipe per slot (GearMaterials' slots,
// TerrainMaterials' terrain materials): a name box, Save, Delete, Export and Import, and a button per saved preset,
// which loads it. A preset is every recipe of the owner's mod whose name starts with Start ("Gear ", "Terrain "), each
// as MaterialRegistry::RecipeText, kept in the owner's ModSave ("Preset.<name>", the names under "Presets"). Load puts
// them all in place, the owner's other recipes of that start removed, each saved; Export copies one as text to the
// clipboard and Import takes such a text back (the Style page's Export and Import, for looks). The owner sets Start and
// bReplicated (its recipes' sharing) in its constructor, Mod (its mod object, for its ModSave and the recipes'
// namespace) before the page shows, then calls Fill, and ApplyLook with the hub's look. It hears OnLoaded when a preset
// went in.
class PresetBar : public UUserWidget
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    UVerticalBox * Root;
    UHorizontalBox * Row;
    UTextBlock * Title;
    UEditableTextBox * NameBox;
    ::_Shared::WidgetComponents::Button::BasicButton * SaveButton;
    ::_Shared::WidgetComponents::Button::BasicButton * DeleteButton;
    ::_Shared::WidgetComponents::Button::BasicButton * ExportButton;
    ::_Shared::WidgetComponents::Button::BasicButton * ImportButton;
    UWrapBox * Chips;
    FString Start;
    bool bReplicated;
    UObject * Mod;
    FString Current;
    TArray<::_Shared::WidgetComponents::Button::BasicButton *> Buttons;
    TArray<FString> Names;
    ::Manager::Core::Services::Widget::Widget * Look;
    UE_DISPATCHER(OnLoaded, ::_Shared::WidgetComponents::PresetBar::PresetBar * Bar, FString Name);
    void Fill();
    FString Capture();
    int32 Apply(FString Text);
    bool SavePreset(FString Name);
    bool LoadPreset(FString Name);
    bool DeletePreset(FString Name);
    void ApplyLook(::Manager::Core::Services::Widget::Widget * Service);
    void OnSaveClicked(::_Shared::WidgetComponents::Button::BasicButton * Button);
    void OnDeleteClicked(::_Shared::WidgetComponents::Button::BasicButton * Button);
    void OnExportClicked(::_Shared::WidgetComponents::Button::BasicButton * Button);
    void OnImportClicked(::_Shared::WidgetComponents::Button::BasicButton * Button);
    void OnChipClicked(::_Shared::WidgetComponents::Button::BasicButton * Button);
    UE_PROTECTED FString Prefix();
    UE_PROTECTED FString Typed();
};

}   // namespace _Shared::WidgetComponents::PresetBar

using UPresetBar = ::_Shared::WidgetComponents::PresetBar::PresetBar;
using PresetBar_C = ::_Shared::WidgetComponents::PresetBar::PresetBar;
