#pragma once
/*
class _Shared::WidgetComponents::Setting::SettingRow at /Game/_ElytrasMods/_Shared/WidgetComponents/Setting/SettingRow, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../UMG.h"
#include "FSettingDef.h"

namespace _Shared::WidgetComponents::Setting
{

// A setting's row: its name, a slider, and the value after the slider. The name has a width (AlignLabels gives a list's
// rows their longest name's) and the value comes last, so a value of more digits (99% to 100%) moves nothing; with the
// value in the name, the slider jumped under the mouse. A let-go slider sets the setting (Widget::SetSetting); a row
// with no Cvar is a setting its owner keeps, told each move through OnChanged (EEE's settings, in its own save).
class SettingRow : public UUserWidget
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    UHorizontalBox * Root;
    USizeBox * LabelSize;
    UTextBlock * Label;
    USizeBox * SliderSize;
    USlider * Slider;
    UTextBlock * Value;
    ::_Shared::WidgetComponents::Setting::FSettingDef Def;
    UE_DISPATCHER(OnChanged, ::_Shared::WidgetComponents::Setting::SettingRow * Row, float Value);
    void Bind(::_Shared::WidgetComponents::Setting::FSettingDef InDef);
    void Show(float Stored);
    float Picked();
    void OnMoved(float InValue);
    void OnReleased();
    static bool AlignLabels(const TArray<::_Shared::WidgetComponents::Setting::SettingRow *> & Rows);
};

}   // namespace _Shared::WidgetComponents::Setting

using USettingRow = ::_Shared::WidgetComponents::Setting::SettingRow;
using SettingRow_C = ::_Shared::WidgetComponents::Setting::SettingRow;
