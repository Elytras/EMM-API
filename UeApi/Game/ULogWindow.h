#pragma once
/*
class _Shared::WidgetComponents::LogWindow::LogWindow at /Game/_ElytrasMods/_Shared/WidgetComponents/LogWindow/LogWindow, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../Engine.h"
#include "../UMG.h"
#include "ELogLevel.h"
#include "FLogEntry.h"

namespace Manager::Core::Services::Logger { class LoggerState; }
namespace _Shared::WidgetComponents::LogWindow { class LogRow; }

namespace _Shared::WidgetComponents::LogWindow
{

// A view of the shared log (LoggerState). While it is constructed and on screen it queues each new line that passes the
// filters and adds the queue every UpdateInterval seconds; it keeps the last MaxLines entries. Off screen (Slate paints
// and ticks it no more: a closed hub, a hidden pop-out) it formats nothing: the update timer stops at its first run
// without a tick, new lines only mark the view stale, and the next tick rebuilds it from the state. Make one with
// CreateWidget and add it to the viewport. Every display line has the same height: an entry wider than the view is
// split into lines of the view's width in characters (the log's font is monospaced), so rows cannot overlap and the
// scroll bar's thumb is the view's share of the lines. It was a UListView of auto-wrapped rows, which did both wrong: a
// wrapped row kept a one-line height and drew over the next, and the thumb changed size with the rows' heights. Only a
// pool of rows that fills the view is made; they sit on a canvas in a space as tall as every line, each at its line's
// place, and line L is always row L % pool size, so a scroll step sets the text of only the rows that came into view
// (as SearchList's do). The scroll box takes the palette like the hub's others.
class LogWindow : public UUserWidget
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    UBorder * Background;
    UScrollBox * Scroll;
    USizeBox * Space;
    UCanvasPanel * Canvas;
    int32 MaxLines;
    float UpdateInterval;
    ::Manager::Core::Services::Logger::ELogLevel MinLevel;
    bool bShowScrollbar;
    bool bFollow;
    FString ContextFilter;
    FString TextFilter;
    TArray<::Manager::Core::Services::Logger::ELogLevel> HiddenLevels;
    ::Manager::Core::Services::Logger::LoggerState * State;
    TArray<FString> Entries;
    TArray<int32> EntryLines;
    TArray<FString> Lines;
    TArray<FString> PendingText;
    TArray<::_Shared::WidgetComponents::LogWindow::LogRow *> Pool;
    TArray<int32> Shown;
    int32 Columns;
    float CharWidth;
    float RowHeight;
    float SeenWidth;
    float SeenFor;
    float SeenHeight;
    float SeenOffset;
    int32 First;
    FTimerHandle UpdateTimer;
    FTimerHandle SearchTimer;
    bool bTicked;
    bool bStale;
    float SearchDelay;
    void OnNewLog(int32 Idx);
    void Queue(const ::Manager::Core::Services::Logger::FLogEntry & Entry);
    void PushPending();
    void AddPending();
    void Refilter();
    void SearchFor(FString Text);
    void OnScrolled(float CurrentOffset);
    void AddRow();
    void Measure();
    void AddEntry(FString Rich);
    void Rewrap();
    void Settle(bool bAtEnd);
    void ShowRows(bool bForce);
    bool IsAtEnd();
    static TArray<FString> Wrap(FString Rich, int32 Columns);
    static int32 Visible(FString Body);
    static int32 CutAt(FString Body, int32 Count);
};

}   // namespace _Shared::WidgetComponents::LogWindow

using ULogWindow = ::_Shared::WidgetComponents::LogWindow::LogWindow;
using LogWindow_C = ::_Shared::WidgetComponents::LogWindow::LogWindow;
