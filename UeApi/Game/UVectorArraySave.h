#pragma once
/*
class Manager::Core::Services::Savegame::GenericSaves::Arrays::VectorArraySave at /Game/_ElytrasMods/Manager/Core/Services/Savegame/GenericSaves/Arrays/VectorArraySave, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "USavegameBase.h"
#include "FVectorArray.h"

namespace Manager::Core::Services::Savegame::GenericSaves::Arrays
{

class VectorArraySave : public ::_Shared::BaseTypes::SavegameBase
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    TMap<FName, ::_Shared::Structs::Arrays::Wrappers::FVectorArray> Map;
};

}   // namespace Manager::Core::Services::Savegame::GenericSaves::Arrays

using UVectorArraySave = ::Manager::Core::Services::Savegame::GenericSaves::Arrays::VectorArraySave;
using VectorArraySave_C = ::Manager::Core::Services::Savegame::GenericSaves::Arrays::VectorArraySave;
