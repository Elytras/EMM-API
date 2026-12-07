#pragma once
/*
class Manager::Core::Services::Savegame::GenericSaves::Arrays::StringArraySave at /Game/_ElytrasMods/Manager/Core/Services/Savegame/GenericSaves/Arrays/StringArraySave, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "USavegameBase.h"
#include "FStringArray.h"

namespace Manager::Core::Services::Savegame::GenericSaves::Arrays
{

class StringArraySave : public ::_Shared::BaseTypes::SavegameBase
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    TMap<FName, ::_Shared::Structs::Arrays::Wrappers::FStringArray> Map;
};

}   // namespace Manager::Core::Services::Savegame::GenericSaves::Arrays

using UStringArraySave = ::Manager::Core::Services::Savegame::GenericSaves::Arrays::StringArraySave;
using StringArraySave_C = ::Manager::Core::Services::Savegame::GenericSaves::Arrays::StringArraySave;
