#pragma once
/*
enum _Shared::WidgetComponents::Button::Enums::EButtonSquareThickness at /Game/_ElytrasMods/_Shared/WidgetComponents/Button/Enums/EButtonSquareThickness, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"

namespace _Shared::WidgetComponents::Button::Enums
{

enum class EButtonSquareThickness : uint8
{
    B_1px = 0,
    B_2px = 1,
    B_4px = 2,
    B_8px = 3,
    B_16px = 4,
    B_32px = 5,
};
UE_ENUM_IN(EButtonSquareThickness, "/Game/_ElytrasMods");
static constexpr const char* EButtonSquareThickness__UeEnumNames = "B_1px=B_1px=1px|B_2px=B_2px=2px|B_4px=B_4px=4px|B_8px=B_8px=8px|B_16px=B_16px=16px|B_32px=B_32px=32px";

}   // namespace _Shared::WidgetComponents::Button::Enums

using EButtonSquareThickness = ::_Shared::WidgetComponents::Button::Enums::EButtonSquareThickness;
