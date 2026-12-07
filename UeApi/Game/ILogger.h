#pragma once
/*
interface Manager::Core::Services::Logger::ILogger at /Game/_ElytrasMods/Manager/Core/Services/Logger/ILogger, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "ELogLevel.h"

namespace Manager::Core::Services::Logger
{

class ILogger
{
public:
    UE_INTERFACE;
    static constexpr const char *UeClassInMeta = "/Game/_ElytrasMods";
    void LogMessage(FString Context, FString Message, const TArray<FString> & Tags, ::Manager::Core::Services::Logger::ELogLevel Level);
    void RequestFlush();
};

}   // namespace Manager::Core::Services::Logger

using ILogger = ::Manager::Core::Services::Logger::ILogger;
using ILogger_C = ::Manager::Core::Services::Logger::ILogger;
