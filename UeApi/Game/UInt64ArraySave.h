#pragma once
/*
class Manager::Core::Services::Savegame::GenericSaves::Arrays::Int64ArraySave at /Game/_ElytrasMods/Manager/Core/Services/Savegame/GenericSaves/Arrays/Int64ArraySave, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "USavegameBase.h"
#include "FInt64Array.h"

namespace Manager::Core::Services::Savegame::GenericSaves::Arrays
{

class Int64ArraySave : public ::_Shared::BaseTypes::SavegameBase
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    TMap<FName, ::_Shared::Structs::Arrays::Wrappers::FInt64Array> Map;
};

}   // namespace Manager::Core::Services::Savegame::GenericSaves::Arrays

using UInt64ArraySave = ::Manager::Core::Services::Savegame::GenericSaves::Arrays::Int64ArraySave;
using Int64ArraySave_C = ::Manager::Core::Services::Savegame::GenericSaves::Arrays::Int64ArraySave;
