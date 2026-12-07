#pragma once
/*
class _Shared::WidgetComponents::SearchList::SearchList at /Game/_ElytrasMods/_Shared/WidgetComponents/SearchList/SearchList, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../Engine.h"
#include "../UMG.h"

namespace Manager::Core::Services::Widget { class Widget; }
namespace _Shared::WidgetComponents::Button { class BasicButton; }

namespace _Shared::WidgetComponents::SearchList
{

// A list of every name its owner hands it, however many, under a search box: the scroll box holds a space as tall as
// all the rows, and a pool of buttons sits on a canvas in it where the scroll offset shows them (ShowRows): item N is
// always button N % pool size, so a scroll step moves and relabels only the buttons that came into view. Only as many
// buttons as the list's height needs are made; SetHeight grows the pool, SetWidth widens it from 300. The owner fills
// it (SetItems) when OnSearch says the search changed, once typing pauses for SearchDelay, and hears a click as
// OnPicked. A long label shrinks to the list's width (BasicButton::MaxWidth) and keeps its key as its hint (with
// bPictureHints, the key's texture above it). The Material Manager's materials and DescriptorViewer's descriptors are
// two.
class SearchList : public UUserWidget
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    UVerticalBox * Root;
    UEditableTextBox * Search;
    USizeBox * ListSize;
    UScrollBox * List;
    USizeBox * ListSpace;
    UCanvasPanel * ListCanvas;
    float RowStep;
    float RowGap;
    int32 PoolSize;
    float SearchDelay;
    bool bPictureHints;
    bool bMaterialHints;
    FText Hint;
    TArray<FString> Keys;
    TArray<FString> Labels;
    FString Selected;
    int32 First;
    TArray<::_Shared::WidgetComponents::Button::BasicButton *> Buttons;
    TArray<UCanvasPanelSlot *> Slots;
    TArray<int32> Shown;
    ::Manager::Core::Services::Widget::Widget * Look;
    FTimerHandle SearchTimer;
    UE_DISPATCHER(OnPicked, ::_Shared::WidgetComponents::SearchList::SearchList * List, FString Key);
    UE_DISPATCHER(OnSearch, ::_Shared::WidgetComponents::SearchList::SearchList * List, FString Query);
    UE_DISPATCHER(OnHovered, ::_Shared::WidgetComponents::SearchList::SearchList * List, FString Key);
    void SetItems(TArray<FString> InKeys, TArray<FString> InLabels);
    void SetSelected(FString Key);
    void SetHeight(float Height);
    void SetWidth(float Width);
    FString Query();
    void ApplyLook(::Manager::Core::Services::Widget::Widget * Service);
    void ShowRows(bool bForce);
    void OnSearchChanged(FText Typed);
    UE_PROTECTED void GrowPool();
    UE_PROTECTED void FireSearch();
    UE_PROTECTED void OnScrolled(float CurrentOffset);
    UE_PROTECTED void OnRowClicked(::_Shared::WidgetComponents::Button::BasicButton * Button);
    UE_PROTECTED void OnRowHovered(::_Shared::WidgetComponents::Button::BasicButton * Button);
};

}   // namespace _Shared::WidgetComponents::SearchList

using USearchList = ::_Shared::WidgetComponents::SearchList::SearchList;
using SearchList_C = ::_Shared::WidgetComponents::SearchList::SearchList;
