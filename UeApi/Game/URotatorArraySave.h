#pragma once
/*
class Manager::Core::Services::Savegame::GenericSaves::Arrays::RotatorArraySave at /Game/_ElytrasMods/Manager/Core/Services/Savegame/GenericSaves/Arrays/RotatorArraySave, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "USavegameBase.h"
#include "FRotatorArray.h"

namespace Manager::Core::Services::Savegame::GenericSaves::Arrays
{

class RotatorArraySave : public ::_Shared::BaseTypes::SavegameBase
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    TMap<FName, ::_Shared::Structs::Arrays::Wrappers::FRotatorArray> Map;
};

}   // namespace Manager::Core::Services::Savegame::GenericSaves::Arrays

using URotatorArraySave = ::Manager::Core::Services::Savegame::GenericSaves::Arrays::RotatorArraySave;
using RotatorArraySave_C = ::Manager::Core::Services::Savegame::GenericSaves::Arrays::RotatorArraySave;
