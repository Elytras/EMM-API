#pragma once
/*
enum _Shared::WidgetComponents::Button::Enums::EButtonDirection at /Game/_ElytrasMods/_Shared/WidgetComponents/Button/Enums/EButtonDirection, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"

namespace _Shared::WidgetComponents::Button::Enums
{

enum class EButtonDirection : uint8
{
    Up = 0,
    Down = 1,
    Left = 2,
    Right = 3,
};
UE_ENUM_IN(EButtonDirection, "/Game/_ElytrasMods");

}   // namespace _Shared::WidgetComponents::Button::Enums

using EButtonDirection = ::_Shared::WidgetComponents::Button::Enums::EButtonDirection;
