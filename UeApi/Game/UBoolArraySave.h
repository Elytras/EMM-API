#pragma once
/*
class Manager::Core::Services::Savegame::GenericSaves::Arrays::BoolArraySave at /Game/_ElytrasMods/Manager/Core/Services/Savegame/GenericSaves/Arrays/BoolArraySave, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "USavegameBase.h"
#include "FBoolArray.h"

namespace Manager::Core::Services::Savegame::GenericSaves::Arrays
{

class BoolArraySave : public ::_Shared::BaseTypes::SavegameBase
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    TMap<FName, ::_Shared::Structs::Arrays::Wrappers::FBoolArray> Map;
};

}   // namespace Manager::Core::Services::Savegame::GenericSaves::Arrays

using UBoolArraySave = ::Manager::Core::Services::Savegame::GenericSaves::Arrays::BoolArraySave;
using BoolArraySave_C = ::Manager::Core::Services::Savegame::GenericSaves::Arrays::BoolArraySave;
