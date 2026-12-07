#pragma once
/*
enum _Shared::WidgetComponents::Style::EStyleCategory at /Game/_ElytrasMods/_Shared/WidgetComponents/Style/EStyleCategory, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"

namespace _Shared::WidgetComponents::Style
{

enum class EStyleCategory : uint8
{
    Own = 0,
    ModEntry = 1,
    PageTab = 2,
    Action = 3,
    Window = 4,
    Background = 5,
    Panel = 6,
    Field = 7,
    Fill = 8,
    Text = 9,
};
UE_ENUM_IN(EStyleCategory, "/Game/_ElytrasMods");

}   // namespace _Shared::WidgetComponents::Style

using EStyleCategory = ::_Shared::WidgetComponents::Style::EStyleCategory;
