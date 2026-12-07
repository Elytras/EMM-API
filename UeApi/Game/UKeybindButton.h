#pragma once
/*
class _Shared::WidgetComponents::Keybind::KeybindButton at /Game/_ElytrasMods/_Shared/WidgetComponents/Keybind/KeybindButton, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../InputCore.h"
#include "../Slate.h"
#include "../UMG.h"

namespace Manager::Core::Services::Widget { class Widget; }
namespace _Shared::WidgetComponents::Hint { class HintBox; }

namespace _Shared::WidgetComponents::Keybind
{

// One key to bind: its name, then a box with the key, picked with the engine's key selector (click, press a key, with
// Ctrl, Shift or Alt held if wanted; Esc gives up; a right click outside a pick unbinds). A pick is a keyboard key or a
// mouse button (Takes), with no gamepad, and one no other keybind or the hub's own key fires on: such a pick is refused
// and the button names who has it (HubActor::KeyHolder). With Action set to a keybind a mod registered
// (IHub::RegisterKeybinding), the button is that keybind: it shows the hub's key for it (Refresh, on Construct), and a
// pick goes to the hub (HubActor::SetKeybinding), which saves it and tells the mod. So the same keybind can have a
// button on EMM's Keybinds page and on the mod's own page, and both show the one key. Without an Action the key is the
// owner's: OnPicked tells it of a pick, as for the hub's own key. Show, which puts a key in the box, tells no one.
class KeybindButton : public UUserWidget
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    UHorizontalBox * Root;
    USizeBox * LabelSize;
    UTextBlock * Label;
    UBorder * Back;
    UInputKeySelector * KeySelect;
    UTextBlock * Note;
    FText Name;
    FName Action;
    bool bAllowModifiers;
    bool bCanUnbind;
    bool bAllowMouse;
    FInputChord Chord;
    bool bSelecting;
    ::_Shared::WidgetComponents::Hint::HintBox * Hint;
    UE_DISPATCHER(OnPicked, ::_Shared::WidgetComponents::Keybind::KeybindButton * Button, FInputChord Chord);
    void ApplyLook(::Manager::Core::Services::Widget::Widget * Service);
    void Show(FText InName, FInputChord Shown);
    void Refresh();
    void OnKeySelected(FInputChord SelectedKey);
    void OnSelectingChanged();
    bool Takes(FKey Key);
    void Pick(FInputChord Picked);
    UE_PROTECTED FString HolderOf(FInputChord Picked);
};

}   // namespace _Shared::WidgetComponents::Keybind

using UKeybindButton = ::_Shared::WidgetComponents::Keybind::KeybindButton;
using KeybindButton_C = ::_Shared::WidgetComponents::Keybind::KeybindButton;
