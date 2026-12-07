#pragma once
/*
enum _Shared::WidgetComponents::Button::Enums::EButtonIconType at /Game/_ElytrasMods/_Shared/WidgetComponents/Button/Enums/EButtonIconType, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"

namespace _Shared::WidgetComponents::Button::Enums
{

enum class EButtonIconType : uint8
{
    Arrow = 0,
    Tab = 1,
    Square = 2,
};
UE_ENUM_IN(EButtonIconType, "/Game/_ElytrasMods");

}   // namespace _Shared::WidgetComponents::Button::Enums

using EButtonIconType = ::_Shared::WidgetComponents::Button::Enums::EButtonIconType;
