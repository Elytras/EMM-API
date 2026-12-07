#pragma once
/*
class Manager::Core::Services::Savegame::GenericSaves::Normal::Int64Save at /Game/_ElytrasMods/Manager/Core/Services/Savegame/GenericSaves/Normal/Int64Save, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "USavegameBase.h"

namespace Manager::Core::Services::Savegame::GenericSaves::Normal
{

class Int64Save : public ::_Shared::BaseTypes::SavegameBase
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    TMap<FName, int64> Map;
};

}   // namespace Manager::Core::Services::Savegame::GenericSaves::Normal

using UInt64Save = ::Manager::Core::Services::Savegame::GenericSaves::Normal::Int64Save;
using Int64Save_C = ::Manager::Core::Services::Savegame::GenericSaves::Normal::Int64Save;
