#pragma once
/*
class Manager::Core::Services::Savegame::GenericSaves::Arrays::TransformArraySave at /Game/_ElytrasMods/Manager/Core/Services/Savegame/GenericSaves/Arrays/TransformArraySave, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "USavegameBase.h"
#include "FTransformArray.h"

namespace Manager::Core::Services::Savegame::GenericSaves::Arrays
{

class TransformArraySave : public ::_Shared::BaseTypes::SavegameBase
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    TMap<FName, ::_Shared::Structs::Arrays::Wrappers::FTransformArray> Map;
};

}   // namespace Manager::Core::Services::Savegame::GenericSaves::Arrays

using UTransformArraySave = ::Manager::Core::Services::Savegame::GenericSaves::Arrays::TransformArraySave;
using TransformArraySave_C = ::Manager::Core::Services::Savegame::GenericSaves::Arrays::TransformArraySave;
