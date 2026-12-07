#pragma once
/*
enum _Shared::WidgetComponents::ColorPicker::EPressedTarget at /Game/_ElytrasMods/_Shared/WidgetComponents/ColorPicker/EPressedTarget, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"

namespace _Shared::WidgetComponents::ColorPicker
{

enum class EPressedTarget : uint8
{
    None_ = 0,
    Ring = 1,
    Triangle = 2,
};
UE_ENUM_IN(EPressedTarget, "/Game/_ElytrasMods");
static constexpr const char* EPressedTarget__UeEnumNames = "None_=None_=None";

}   // namespace _Shared::WidgetComponents::ColorPicker

using EPressedTarget = ::_Shared::WidgetComponents::ColorPicker::EPressedTarget;
