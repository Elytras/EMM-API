#pragma once
/*
class _Shared::WidgetComponents::PickList::PickList at /Game/_ElytrasMods/_Shared/WidgetComponents/PickList/PickList, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../UMG.h"

namespace Manager::Core::Services::Widget { class Widget; }
namespace _Shared::WidgetComponents::Button { class BasicButton; }
class UFont;

namespace _Shared::WidgetComponents::PickList
{

// A list to pick one item from, under a search box that filters it by label. Each item is a button with its label, in a
// font of its own when it has one (the Style page's font list draws each font in itself), and a click broadcasts its
// key. Widget::ApplyFont leaves those fonts alone (ShowFonts). ponytail: one button per item, no pooling; fine for a
// few hundred, pool as MaterialCreatorPage does past that.
class PickList : public UUserWidget
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    UVerticalBox * Root;
    UEditableTextBox * Search;
    UScrollBox * List;
    UVerticalBox * Rows;
    float RowWidth;
    bool bMaterialHints;
    TArray<FString> Keys;
    TArray<UFont *> Fonts;
    TArray<::_Shared::WidgetComponents::Button::BasicButton *> Buttons;
    int32 Count;
    UE_DISPATCHER(OnPicked, ::_Shared::WidgetComponents::PickList::PickList * List, FString Key);
    UE_DISPATCHER(OnSearched, ::_Shared::WidgetComponents::PickList::PickList * List, FString Query);
    void Add(FString Label, FString Key, UFont * Font);
    void Replace(TArray<FString> Labels, TArray<FString> InKeys);
    void SetSelected(FString Key);
    void ShowFonts(UFont * LabelFont);
    void ApplyLook(::Manager::Core::Services::Widget::Widget * Service);
    void Filter();
    void OnSearchChanged(FText Typed);
    void OnRowClicked(::_Shared::WidgetComponents::Button::BasicButton * Button);
};

}   // namespace _Shared::WidgetComponents::PickList

using UPickList = ::_Shared::WidgetComponents::PickList::PickList;
using PickList_C = ::_Shared::WidgetComponents::PickList::PickList;
