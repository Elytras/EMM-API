#pragma once
/*
struct _Shared::WidgetComponents::Style::FStyleData at /Game/_ElytrasMods/_Shared/WidgetComponents/Style/StyleData, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../CoreUObject.h"
#include "../SlateCore.h"

namespace _Shared::WidgetComponents::Style
{

// The look of one category: its tint, the text size, and where the text sits when the button is stretched wider than it
// (a list's entries line up on the left). A category's button draws no frame: it is filled, as the drg-mods overlay's
// buttons are, and the tint shows on hover and while it is selected (BasicButton::ApplyFlat).
struct FStyleData
{
public:
    UE_STRUCT_IN("/Game/_ElytrasMods");
    FLinearColor Tint;
    int32 FontSize;
    EHorizontalAlignment Align;
private:
    struct UeMarkers
    {
        static constexpr const char* Tint__UeName = "Tint_140506_D06D57A5ED4EF03AB1A5D1E32F92A85A";
        static constexpr const char* FontSize__UeName = "FontSize_997640_F3E68077C1207508922E06310C197F88";
        static constexpr const char* Align__UeName = "Align_774680_A986EF6763345118C84E692156791098";
    };
};
static constexpr const char* FStyleData__UeName = "StyleData";

}   // namespace _Shared::WidgetComponents::Style

using FStyleData = ::_Shared::WidgetComponents::Style::FStyleData;
