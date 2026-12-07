#pragma once
/*
struct _Shared::WidgetComponents::Setting::FSettingDef at /Game/_ElytrasMods/_Shared/WidgetComponents/Setting/SettingDef, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"

namespace _Shared::WidgetComponents::Setting
{

// One number the player sets with a slider: the cvar it is saved under, its name and unit, its range and step in the
// stored value's units, and the factor it is shown at (100 shows 0.96 as 96%). Widget::Settings lists EMM's: each is
// loaded at start, saved when its slider is let go, and has a row on the Style page, so a new one is a line there and
// its reader's Widget::Setting call.
struct FSettingDef
{
public:
    UE_STRUCT_IN("/Game/_ElytrasMods");
    FName Cvar;
    FString Label;
    FString Unit;
    FString Hint;
    float Default;
    float Min;
    float Max;
    float Step;
    float Shown;
    FString Group;
private:
    struct UeMarkers
    {
        static constexpr const char* Cvar__UeName = "Cvar_872346_1AB562E5996DE8FA7B7DE4A3E54A9D1A";
        static constexpr const char* Label__UeName = "Label_768271_D97319700B1DFFDFB8BB9F36268CE68F";
        static constexpr const char* Unit__UeName = "Unit_371211_5399EAF4C1E3BF9B32516CB2AC66150B";
        static constexpr const char* Hint__UeName = "Hint_81434_C2A976A55E16813AA361F0E33D56895A";
        static constexpr const char* Default__UeName = "Default_234382_5B98AEF18EC0A8AE3A5028B7A467510E";
        static constexpr const char* Min__UeName = "Min_386942_E73DB2C1D12BB5DE86F5348718C24D3E";
        static constexpr const char* Max__UeName = "Max_265864_41AAA137BFCB104820622771BE555EC8";
        static constexpr const char* Step__UeName = "Step_443306_3EEA049553CDEE4A5F2282D3C115FB6A";
        static constexpr const char* Shown__UeName = "Shown_599270_92693399E9C98886F3A1B5DF6D96CC66";
        static constexpr const char* Group__UeName = "Group_452985_DC35D086303A03A9BDFD56C023CA2F79";
    };
};
static constexpr const char* FSettingDef__UeName = "SettingDef";

}   // namespace _Shared::WidgetComponents::Setting

using FSettingDef = ::_Shared::WidgetComponents::Setting::FSettingDef;
