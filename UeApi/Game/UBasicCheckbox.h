#pragma once
/*
class _Shared::WidgetComponents::Checkbox::BasicCheckbox at /Game/_ElytrasMods/_Shared/WidgetComponents/Checkbox/BasicCheckbox, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../CoreUObject.h"
#include "../UMG.h"
#include "ECheckboxSquareThickness.h"

namespace Manager::Core::Services::Widget { class Widget; }
namespace _Shared::WidgetComponents::Hint { class HintBox; }

namespace _Shared::WidgetComponents::Checkbox
{

class BasicCheckbox : public UUserWidget
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    USizeBox * Sizer;
    UButton * ButtonBox;
    ::_Shared::WidgetComponents::Hint::HintBox * Hint;
    UBorder * Texture;
    UCanvasPanel * Mark;
    UImage * Check;
    UWidgetAnimation * AnimateXHover;
    UWidgetAnimation * AnimateXPress;
    bool bIsChecked;
    UE_DISPATCHER(OnCheckedChanged, ::_Shared::WidgetComponents::Checkbox::BasicCheckbox * Checkbox, bool bIsChecked);
    ::_Shared::WidgetComponents::Checkbox::ECheckboxSquareThickness Thickness;
    float Size;
    float CheckmarkSize;
    FLinearColor Border;
    FLinearColor Checkmark;
    FText HintText;
    bool bFlat;
    void OnBoxUnhovered();
    void OnBoxHovered();
    void OnBoxReleased();
    void OnBoxClicked();
    void OnBoxPressed();
    void SetIsChecked(bool bIsChecked);
    void SetSize(float Size);
    void SetCheckmarkSize(float Size);
    void SetCheckmarkColor(FLinearColor CheckmarkColor);
    void SetBorderColor(FLinearColor BorderColor);
    void SetHintText(FText HintText);
    FLinearColor GetCheckmarkColor();
    bool GetIsChecked();
    float GetSize();
    FLinearColor GetBorderColor();
    void ApplyFlat(::Manager::Core::Services::Widget::Widget * Service);
    UE_PROTECTED void PlaceCheck(::Manager::Core::Services::Widget::Widget * Service);
};

}   // namespace _Shared::WidgetComponents::Checkbox

using UBasicCheckbox = ::_Shared::WidgetComponents::Checkbox::BasicCheckbox;
using BasicCheckbox_C = ::_Shared::WidgetComponents::Checkbox::BasicCheckbox;
