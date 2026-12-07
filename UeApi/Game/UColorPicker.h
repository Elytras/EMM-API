#pragma once
/*
class _Shared::WidgetComponents::ColorPicker::ColorPicker at /Game/_ElytrasMods/_Shared/WidgetComponents/ColorPicker/ColorPicker, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../CoreUObject.h"
#include "../SlateCore.h"
#include "../UMG.h"
#include "EPressedTarget.h"

namespace Manager::Core::Services::Widget { class Widget; }
namespace _Shared::WidgetComponents::Button { class BasicButton; }
namespace _Shared::WidgetComponents::Checkbox { class BasicCheckbox; }
class UMaterialInstanceDynamic;

namespace _Shared::WidgetComponents::ColorPicker
{

class ColorPicker : public UUserWidget
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    USizeBox * Sizer;
    UOverlay * Frame;
    UBorder * Back;
    UScaleBox * Scaler;
    UUniformGridPanel * Grid;
    UOverlay * WheelStack;
    UImage * ColorWheel;
    UTextBlock * Mode;
    ::_Shared::WidgetComponents::Checkbox::BasicCheckbox * ModeToggle;
    UBorder * WheelMark;
    UBorder * WheelMarkLight;
    UBorder * WheelMarkFill;
    USizeBox * WheelMarkSize;
    UBorder * RingMark;
    UBorder * RingMarkLight;
    UBorder * RingMarkFill;
    USizeBox * RingMarkSize;
    UOverlay * PreviewStack;
    UImage * Preview;
    UEditableTextBox * Hex;
    UBorder * Outline;
    ::_Shared::WidgetComponents::Button::BasicButton * CopyColorButton;
    ::_Shared::WidgetComponents::Button::BasicButton * ModeButton;
    float Size;
    float CachedHeight;
    float CachedWidth;
    bool bLinear;
    UMaterialInstanceDynamic * WheelMaterial;
    UMaterialInstanceDynamic * PreviewFill;
    UMaterialInstanceDynamic * WheelMarkColor;
    UMaterialInstanceDynamic * RingMarkColor;
    float RingInner;
    float TriangleRadius;
    float Hue;
    float Saturation;
    float Value;
    FString ColorString;
    ::_Shared::WidgetComponents::ColorPicker::EPressedTarget ActiveZone;
    UE_DISPATCHER(OnColorCommitted, ::_Shared::WidgetComponents::ColorPicker::ColorPicker * Picker, FLinearColor Color);
    UE_DISPATCHER(OnColorChanged, ::_Shared::WidgetComponents::ColorPicker::ColorPicker * Picker, FLinearColor Color);
    bool bBlockUpdate;
    void SetSize(float InSize);
    FLinearColor SetColor(FLinearColor RGB);
    FLinearColor SetValue(float InValue);
    FLinearColor SetFromString(FString Str);
    FLinearColor GetColor();
    void ApplyLook(::Manager::Core::Services::Widget::Widget * Service);
    UE_PROTECTED void OnCopyColorPressed(::_Shared::WidgetComponents::Button::BasicButton * Picker);
    UE_PROTECTED void OnModeToggled(::_Shared::WidgetComponents::Checkbox::BasicCheckbox * Picker, bool bIsChecked);
    UE_PROTECTED void OnModePressed(::_Shared::WidgetComponents::Button::BasicButton * Picker);
    UE_PROTECTED void OnHexCommitted(FText Text, ETextCommit CommitMethod);
    UE_PROTECTED void OnHexChanged(FText Text);
    UE_PROTECTED FLinearColor SetColorHSV(float Hue, float Saturation, float Value);
    UE_PROTECTED float GetSizeWidth();
    UE_PROTECTED float GetSizeHeight();
    UE_PROTECTED FLinearColor SetHue(float InHue);
    UE_PROTECTED FLinearColor SetSaturation(float InSaturation);
    UE_PROTECTED float SRGB_ToLinear(float InValue);
    UE_PROTECTED float Linear_ToSRGB(float InValue);
    UE_PROTECTED FLinearColor ToSpace(FLinearColor Color);
    UE_PROTECTED FSlateBrush OwnBrush(FSlateBrush Brush);
    UE_PROTECTED FLinearColor FromSpace(FLinearColor Color);
    UE_PROTECTED void UpdateColor();
    UE_PROTECTED void UpdatePreview();
    UE_PROTECTED FLinearColor RimFor(FLinearColor Color);
    UE_PROTECTED void ShowDot(UBorder * Dot, UMaterialInstanceDynamic * Round, FLinearColor Color);
    UE_PROTECTED void PlaceMarks();
    UE_PROTECTED void SetHSVFromRGB(FLinearColor RGB);
    UE_PROTECTED bool ParseColor(FString Str, FLinearColor & Out);
    UE_PROTECTED void UpdateFromMousePosition(FVector2D Pos);
    UE_PROTECTED FVector2D WheelPoint(FVector2D ScreenPos);
    UE_PROTECTED FVector2D TriangleCorner(int32 K);
    UE_PROTECTED bool TriangleWeights(FVector2D P, float & WHue, float & WWhite, float & WBlack);
    UE_PROTECTED FVector2D TrianglePoint(float S, float V);
    UE_PROTECTED void UpdateText(FText Text);
    UE_PROTECTED void CommitColor();
    UE_PROTECTED void SetLinearModeInternal(bool InLinear);
};

}   // namespace _Shared::WidgetComponents::ColorPicker

using UColorPicker = ::_Shared::WidgetComponents::ColorPicker::ColorPicker;
using ColorPicker_C = ::_Shared::WidgetComponents::ColorPicker::ColorPicker;
