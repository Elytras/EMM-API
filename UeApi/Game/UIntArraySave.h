#pragma once
/*
class Manager::Core::Services::Savegame::GenericSaves::Arrays::IntArraySave at /Game/_ElytrasMods/Manager/Core/Services/Savegame/GenericSaves/Arrays/IntArraySave, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "USavegameBase.h"
#include "FIntArray.h"

namespace Manager::Core::Services::Savegame::GenericSaves::Arrays
{

class IntArraySave : public ::_Shared::BaseTypes::SavegameBase
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    TMap<FName, ::_Shared::Structs::Arrays::Wrappers::FIntArray> Map;
};

}   // namespace Manager::Core::Services::Savegame::GenericSaves::Arrays

using UIntArraySave = ::Manager::Core::Services::Savegame::GenericSaves::Arrays::IntArraySave;
using IntArraySave_C = ::Manager::Core::Services::Savegame::GenericSaves::Arrays::IntArraySave;
