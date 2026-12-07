#pragma once
/*
class _Shared::WidgetComponents::Hint::HintBox at /Game/_ElytrasMods/_Shared/WidgetComponents/Hint/HintBox, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../UMG.h"

namespace Manager::Core::Services::Widget { class HintStage; }
namespace Manager::Core::Services::Widget { class Widget; }
class UMaterialInterface;
class UTexture2D;

namespace _Shared::WidgetComponents::Hint
{

// A hint as EMM draws one: the text on the palette's panel colour, in the labels' font, wrapped past 420 units.
// BasicButton and BasicCheckbox show one in place of the engine's plain tooltip. A tooltip is built once and shown
// again as it is, so the hint takes the palette and scale when it is built and again while shown after a restyle (Tick,
// LookVersion): it sits in the tooltip layer, where Widget::Restyle does not reach. It is drawn in the tooltip layer,
// outside the window's scaled frame, so it takes the Scale setting itself: a scale box, which sizes the tooltip to the
// scaled hint as a render scale would not. Slate puts a tooltip just off the cursor's point, for a system cursor's
// size; DRG's own cursor is larger and covered the hint's first letters, so the hint starts past it (Margin,
// see-through, outside the scale). A hint may also show a 2D texture, its text then a small caption under it
// (SetPicture: the Material Manager's texture list), or a material on a sphere (SetMaterial: the Material Manager's and
// GearMaterials' material lists). A hint is put on its widget with Attach, so it knows that widget: when the game
// window loses focus while a hint shows, Slate forgets the hint without taking it off the screen, and it follows the
// cursor until the next widget with a hint. Such a hint is on screen while its widget is not hovered (IsStale), and
// Tick hides it until it is again.
class HintBox : public UUserWidget
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    UBorder * Margin;
    UScaleBox * Scaler;
    UBorder * Back;
    UVerticalBox * Stack;
    USizeBox * PicSize;
    UScaleBox * PicFit;
    UImage * Pic;
    UTextBlock * Label;
    int32 Seen;
    ::Manager::Core::Services::Widget::Widget * Service;
    FString PicturePath;
    FString LoadedPath;
    bool bMaterial;
    bool bLoading;
    UTexture2D * Picture;
    UMaterialInterface * Material;
    ::Manager::Core::Services::Widget::HintStage * Stage;
    UWidget * Owner;
    void Attach(UWidget * Target);
    bool IsStale();
    void ApplyLook(::Manager::Core::Services::Widget::Widget * Service);
    void SetText(FString Text);
    void SetPicture(FString Path);
    void SetMaterial(FString Name);
    void Ask(FString Path, bool bAsMaterial);
    void LoadPicture();
    void ShowMaterial();
    void ShowCaption(bool bCaption);
};

}   // namespace _Shared::WidgetComponents::Hint

using UHintBox = ::_Shared::WidgetComponents::Hint::HintBox;
using HintBox_C = ::_Shared::WidgetComponents::Hint::HintBox;
