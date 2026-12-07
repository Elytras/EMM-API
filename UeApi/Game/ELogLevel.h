#pragma once
/*
enum Manager::Core::Services::Logger::ELogLevel at /Game/_ElytrasMods/Manager/Core/Services/Logger/ELogLevel, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"

namespace Manager::Core::Services::Logger
{

enum class ELogLevel : uint8
{
    Debug = 0,
    Info = 1,
    Warning = 2,
    Error = 3,
    Fatal = 4,
};
UE_ENUM_IN(ELogLevel, "/Game/_ElytrasMods");

}   // namespace Manager::Core::Services::Logger

using ELogLevel = ::Manager::Core::Services::Logger::ELogLevel;
