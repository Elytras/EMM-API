#pragma once
/*
enum _Shared::WidgetComponents::Button::Enums::EButtonThicknessRatio at /Game/_ElytrasMods/_Shared/WidgetComponents/Button/Enums/EButtonThicknessRatio, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"

namespace _Shared::WidgetComponents::Button::Enums
{

enum class EButtonThicknessRatio : uint8
{
    B_0 = 0,
    B_0_5 = 1,
    B_0_75 = 2,
    B_1 = 3,
    B_1_25 = 4,
    B_1_5 = 5,
    B_2 = 6,
};
UE_ENUM_IN(EButtonThicknessRatio, "/Game/_ElytrasMods");
static constexpr const char* EButtonThicknessRatio__UeEnumNames = "B_0=B_0=0|B_0_5=B_0_5=0.5|B_0_75=B_0_75=0.75|B_1=B_1=1|B_1_25=B_1_25=1.25|B_1_5=B_1_5=1.5|B_2=B_2=2";

}   // namespace _Shared::WidgetComponents::Button::Enums

using EButtonThicknessRatio = ::_Shared::WidgetComponents::Button::Enums::EButtonThicknessRatio;
