#pragma once
/*
struct Manager::Core::Services::Logger::FLogEntry at /Game/_ElytrasMods/Manager/Core/Services/Logger/LogEntry, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../CoreUObject.h"
#include "ELogLevel.h"

namespace Manager::Core::Services::Logger
{

struct FLogEntry
{
public:
    UE_STRUCT_IN("/Game/_ElytrasMods");
    FDateTime Timestamp;
    ::Manager::Core::Services::Logger::ELogLevel Level = ::Manager::Core::Services::Logger::ELogLevel::Debug;
    FName Context;
    FString Message;
    TArray<FName> Tags;
    int32 SourceId;
    int32 WorldId;
    FName WorldName;
private:
    struct UeMarkers
    {
        static constexpr const char* Timestamp__UeName = "Timestamp_8_00EFE84C4CDDB762D912A5B0B7940F07";
        static constexpr const char* Level__UeName = "Level_9_FDAC777D492080F9470C01BEBC65448B";
        static constexpr const char* Context__UeName = "Context_14_241E280742FD6BEBA23C5D94EF4CACAE";
        static constexpr const char* Message__UeName = "Message_11_E93ED54C409F0A55FC049ABF938C28D9";
        static constexpr const char* Tags__UeName = "Tags_15_C54D2A884185D5D962FB9ABC19548F98";
        static constexpr const char* SourceId__UeName = "SourceId_25_DB21537E42315D91C8442D9B288C2620";
        static constexpr const char* WorldId__UeName = "WorldId_21_5C3D62F840E7D9860E93DCB7CDAD8208";
        static constexpr const char* WorldName__UeName = "WorldName_24_33781FCF43F105C1518D2086A7992721";
    };
};
static constexpr const char* FLogEntry__UeName = "LogEntry";

}   // namespace Manager::Core::Services::Logger

using FLogEntry = ::Manager::Core::Services::Logger::FLogEntry;
