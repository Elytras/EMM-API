#pragma once
/*
class _Shared::WidgetComponents::SearchList::SearchListRow at /Game/_ElytrasMods/_Shared/WidgetComponents/SearchList/SearchListRow, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../UMG.h"

namespace _Shared::WidgetComponents::Button { class BasicButton; }

namespace _Shared::WidgetComponents::SearchList
{

// One row: a mod-entry button held at the row's height, so every row is one RowStep apart.
class SearchListRow : public UUserWidget
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    USizeBox * Box;
    ::_Shared::WidgetComponents::Button::BasicButton * Button;
};

}   // namespace _Shared::WidgetComponents::SearchList

using USearchListRow = ::_Shared::WidgetComponents::SearchList::SearchListRow;
using SearchListRow_C = ::_Shared::WidgetComponents::SearchList::SearchListRow;
