#pragma once
/*
enum _Shared::WidgetComponents::Checkbox::ECheckboxSquareThickness at /Game/_ElytrasMods/_Shared/WidgetComponents/Checkbox/CheckboxSquareThickness, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"

namespace _Shared::WidgetComponents::Checkbox
{

enum class ECheckboxSquareThickness : uint8
{
    C_1px = 0,
    C_2px = 1,
    C_4px = 2,
    C_8px = 3,
    C_16px = 4,
    C_32px = 5,
};
UE_ENUM_IN(ECheckboxSquareThickness, "/Game/_ElytrasMods");
static constexpr const char* ECheckboxSquareThickness__UeEnumNames = "C_1px=C_1px=1px|C_2px=C_2px=2px|C_4px=C_4px=4px|C_8px=C_8px=8px|C_16px=C_16px=16px|C_32px=C_32px=32px";
static constexpr const char* ECheckboxSquareThickness__UeName = "CheckboxSquareThickness";

}   // namespace _Shared::WidgetComponents::Checkbox

using ECheckboxSquareThickness = ::_Shared::WidgetComponents::Checkbox::ECheckboxSquareThickness;
