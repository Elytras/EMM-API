#pragma once
/*
class Manager::Core::Services::Savegame::GenericSaves::Arrays::ColorArraySave at /Game/_ElytrasMods/Manager/Core/Services/Savegame/GenericSaves/Arrays/ColorArraySave, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "USavegameBase.h"
#include "FColorArray.h"

namespace Manager::Core::Services::Savegame::GenericSaves::Arrays
{

class ColorArraySave : public ::_Shared::BaseTypes::SavegameBase
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    TMap<FName, ::_Shared::Structs::Arrays::Wrappers::FColorArray> Map;
};

}   // namespace Manager::Core::Services::Savegame::GenericSaves::Arrays

using UColorArraySave = ::Manager::Core::Services::Savegame::GenericSaves::Arrays::ColorArraySave;
using ColorArraySave_C = ::Manager::Core::Services::Savegame::GenericSaves::Arrays::ColorArraySave;
