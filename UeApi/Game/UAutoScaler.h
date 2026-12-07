#pragma once
/*
class _Shared::WidgetComponents::AutoScaler::AutoScaler at /Game/_ElytrasMods/_Shared/WidgetComponents/AutoScaler/AutoScaler, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../CoreUObject.h"
#include "../SlateCore.h"
#include "../UMG.h"

namespace _Shared::WidgetComponents::AutoScaler
{

// A part of a page drawn at the scale that fits it in the room it has, up and down, from the first frame on. The owner
// fills its named slot Body (UE_SLOT(Fit->Body, Content)) and gives it one or more scale sets: a layout's design size,
// and the smallest room that layout may be used in. Of the sets whose smallest room fits, the one drawn largest is
// picked; its content is scaled so its design size fits the room (a design height of 0 fits the width alone), and OnFit
// tells the owner which set and what scale, so it can lay its content out for that set (a list beside an image in a
// wide pane, under it in a narrow one) before the frame draws. The room is this widget's own geometry, so give it its
// room by layout: a Fill slot on a page that stretches over its pane (GetContainerMode), as EEE's Enemy preview does.
// Its size is then this frame's on a tab's first frame, a 2D/3D rebuild, a pop-out and a resize. Its units are the
// page's, under the window's Scale (Style.WindowScale, and the 3D panel's WindowScale3D), which Slate applies above it.
// Fitted in Tick, then laid out again before it draws (HUB.md, "A page's first frame"); a scale box at ScaleToFit takes
// its scale from the last paint and trails a frame.
class AutoScaler : public UUserWidget
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    UScaleBox * Scaler;
    UNamedSlot * Body;
    TArray<FVector2D> Designs;
    TArray<FVector2D> MinRooms;
    float MinScale;
    float MaxScale;
    int32 Set;
    float Scale;
    float AbsoluteScale;
    FVector2D Room;
    UE_DISPATCHER(OnFit, ::_Shared::WidgetComponents::AutoScaler::AutoScaler * From, int32 InSet, float InScale);
    void AddSet(FVector2D Design, FVector2D MinRoom);
    float ScaleIn(int32 Index, FVector2D InRoom);
    bool Fit(FGeometry MyGeometry);
};

}   // namespace _Shared::WidgetComponents::AutoScaler

using UAutoScaler = ::_Shared::WidgetComponents::AutoScaler::AutoScaler;
using AutoScaler_C = ::_Shared::WidgetComponents::AutoScaler::AutoScaler;
