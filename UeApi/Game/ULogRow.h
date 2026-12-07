#pragma once
/*
class _Shared::WidgetComponents::LogWindow::LogRow at /Game/_ElytrasMods/_Shared/WidgetComponents/LogWindow/LogRow, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../UMG.h"

namespace _Shared::WidgetComponents::LogWindow
{

// One display line of the log window: a rich text row at the window's row height, styled by RT_EMM_LogStyle.
class LogRow : public UUserWidget
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    USizeBox * Box;
    URichTextBlock * Line;
};

}   // namespace _Shared::WidgetComponents::LogWindow

using ULogRow = ::_Shared::WidgetComponents::LogWindow::LogRow;
using LogRow_C = ::_Shared::WidgetComponents::LogWindow::LogRow;
