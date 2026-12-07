#pragma once
/*
class Manager::Core::Services::Savegame::GenericSaves::Arrays::FloatArraySave at /Game/_ElytrasMods/Manager/Core/Services/Savegame/GenericSaves/Arrays/FloatArraySave, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "USavegameBase.h"
#include "FFloatArray.h"

namespace Manager::Core::Services::Savegame::GenericSaves::Arrays
{

class FloatArraySave : public ::_Shared::BaseTypes::SavegameBase
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    TMap<FName, ::_Shared::Structs::Arrays::Wrappers::FFloatArray> Map;
};

}   // namespace Manager::Core::Services::Savegame::GenericSaves::Arrays

using UFloatArraySave = ::Manager::Core::Services::Savegame::GenericSaves::Arrays::FloatArraySave;
using FloatArraySave_C = ::Manager::Core::Services::Savegame::GenericSaves::Arrays::FloatArraySave;
