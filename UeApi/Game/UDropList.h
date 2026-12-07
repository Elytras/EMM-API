#pragma once
/*
class _Shared::WidgetComponents::DropList::DropList at /Game/_ElytrasMods/_Shared/WidgetComponents/DropList/DropList, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../UMG.h"

namespace _Shared::WidgetComponents::PickList { class PickList; }

namespace _Shared::WidgetComponents::DropList
{

// The list of a setting's values, opened under the setting's button in place of a button that steps to the next value
// on each click. The button stays its owner's, laid out where it was; its click opens or closes this list (Toggle), the
// value in use marked. A pick closes the list and broadcasts the value's key, which the owner applies and saves as the
// step did. The search box shows only on a long list (SearchFrom), and the list is at most Sizer's MaxDesiredHeight
// tall, scrolling past it. It sits in a frame of its own, opaque and outlined, so a row scrolled half out of view reads
// as inside the list, not as cut by the search box or the buttons under it. A nested list (bNested) is a menu: a label
// "A/B" is the value B in a group A, to any depth, and the list shows one group at a time (Folder), a group's row
// opening it and a "<" row going back up. Searching lists every value whose whole path holds the text, across the
// groups.
class DropList : public UUserWidget
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    USizeBox * Sizer;
    UBorder * Frame;
    ::_Shared::WidgetComponents::PickList::PickList * Picks;
    int32 SearchFrom;
    bool bNested;
    FString GroupMark;
    TArray<FString> AllLabels;
    TArray<FString> AllKeys;
    FString Folder;
    FString Current;
    UE_DISPATCHER(OnPicked, ::_Shared::WidgetComponents::DropList::DropList * List, FString Key);
    void Fill(TArray<FString> Labels, TArray<FString> Keys);
    void Toggle(FString Selected);
    bool IsOpen();
    void Close();
    void Pick(FString Key);
    void Show();
    FString GroupOf(FString Path);
    void OnListPicked(::_Shared::WidgetComponents::PickList::PickList * List, FString Key);
    void OnListSearched(::_Shared::WidgetComponents::PickList::PickList * List, FString Query);
};

}   // namespace _Shared::WidgetComponents::DropList

using UDropList = ::_Shared::WidgetComponents::DropList::DropList;
using DropList_C = ::_Shared::WidgetComponents::DropList::DropList;
