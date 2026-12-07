#pragma once
/*
class _Shared::WidgetComponents::Button::BasicButton at /Game/_ElytrasMods/_Shared/WidgetComponents/Button/BasicButton, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../CoreUObject.h"
#include "../SlateCore.h"
#include "../UMG.h"
#include "EButtonDirection.h"
#include "EButtonIconType.h"
#include "EButtonSquareThickness.h"
#include "EButtonThicknessRatio.h"
#include "EStyleCategory.h"

namespace Manager::Core::Services::Widget { class Widget; }
namespace _Shared::WidgetComponents::Hint { class HintBox; }
class UMaterialInstanceDynamic;
class USoundBase;
class UTexture2D;

namespace _Shared::WidgetComponents::Button
{

class BasicButton : public UUserWidget
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    USizeBox * Sizer;
    UOverlay * Stack;
    UScaleBox * Scaler;
    UButton * Inner;
    UTextBlock * Text;
    UImage * Glyph;
    UImage * Ring;
    UImage * Face;
    FString HintString;
    ::_Shared::WidgetComponents::Hint::HintBox * Hint;
    FString ShownHint;
    FString TextString;
    FString RestingText;
    bool bShowingOutcome;
    UTexture2D * GlyphTexture;
    float GlyphShape;
    int32 FontSize;
    float FontPadding;
    float Height;
    float Width;
    bool bIsDynamicLength;
    bool bSquare;
    UE_DISPATCHER(OnClicked, ::_Shared::WidgetComponents::Button::BasicButton * Button);
    UE_DISPATCHER(OnPressed, ::_Shared::WidgetComponents::Button::BasicButton * Button);
    UE_DISPATCHER(OnReleased, ::_Shared::WidgetComponents::Button::BasicButton * Button);
    UE_DISPATCHER(OnHovered, ::_Shared::WidgetComponents::Button::BasicButton * Button);
    UE_DISPATCHER(OnUnhovered, ::_Shared::WidgetComponents::Button::BasicButton * Button);
    ::_Shared::WidgetComponents::Button::Enums::EButtonIconType Type;
    ::_Shared::WidgetComponents::Button::Enums::EButtonDirection Direction;
    ::_Shared::WidgetComponents::Button::Enums::EButtonThicknessRatio Ratio;
    ::_Shared::WidgetComponents::Button::Enums::EButtonSquareThickness Thickness;
    ::_Shared::WidgetComponents::Style::EStyleCategory Category;
    FName StyleName;
    bool bSelected;
    float MaxWidth;
    bool bShrinkToFit;
    int32 FullFontSize;
    FName PaintPart;
    bool bOwnFontSize;
    float PulseStart;
    FSlateBrush FaceNormal;
    FSlateBrush FaceHovered;
    FSlateBrush FacePressed;
    bool bFaced;
    float WaveStart;
    UMaterialInstanceDynamic * GlyphMorph;
    float MorphShape;
    bool bDiagPressed;
    bool bDiagClickDue;
    bool bStalePress;
    void OnButtonUnhovered();
    void OnButtonHovered();
    void OnButtonReleased();
    void OnButtonPressed();
    void OnButtonClicked();
    void Diag(FString Stage, bool bWarn);
    bool DiagCursorOver();
    void Pulse();
    void Wave();
    bool StepPulse(float Now);
    void MorphGlyph(float Shape);
    void Restyle();
    void ApplyFlat(FLinearColor Tint, ::Manager::Core::Services::Widget::Widget * Service);
    void ShowFace();
    void SetSelected(bool bInSelected);
    static FSlateBrush FlatBrush(FLinearColor Color);
    void SetText(FString TextString);
    void ShowOutcome(FString Outcome);
    void SetGlyph(UTexture2D * Texture);
    void SetHint(FString HintString);
    void SetHeight(float Height);
    void SetWidth(float Width);
    void SetStyle(::_Shared::WidgetComponents::Button::Enums::EButtonSquareThickness InThickness, ::_Shared::WidgetComponents::Button::Enums::EButtonIconType InType, ::_Shared::WidgetComponents::Button::Enums::EButtonDirection InDirection, ::_Shared::WidgetComponents::Button::Enums::EButtonThicknessRatio InRatio);
    void SetRatio(::_Shared::WidgetComponents::Button::Enums::EButtonThicknessRatio InRatio);
    void SetType(::_Shared::WidgetComponents::Button::Enums::EButtonIconType InType);
    void SetThickness(::_Shared::WidgetComponents::Button::Enums::EButtonSquareThickness InThickness);
    void SetDirection(::_Shared::WidgetComponents::Button::Enums::EButtonDirection InDirection);
    void SetDynamicMode(bool bIsDynamicLength);
    void SetFontPadding(float inPadding);
    void SetFontSize(int32 InFontSize);
    FString GetText();
    float GetHeight();
    bool GetDynamicMode();
    FString GetHint();
    float GetWidth();
    static void PlayUISound(UObject * WorldContextObject, USoundBase * Sound);
    static void PlayButtonSound(UObject * WorldContextObject, bool bHover);
};

}   // namespace _Shared::WidgetComponents::Button

using UBasicButton = ::_Shared::WidgetComponents::Button::BasicButton;
using BasicButton_C = ::_Shared::WidgetComponents::Button::BasicButton;
