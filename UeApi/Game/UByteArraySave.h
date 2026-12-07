#pragma once
/*
class Manager::Core::Services::Savegame::GenericSaves::Arrays::ByteArraySave at /Game/_ElytrasMods/Manager/Core/Services/Savegame/GenericSaves/Arrays/ByteArraySave, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "USavegameBase.h"
#include "FByteArray.h"

namespace Manager::Core::Services::Savegame::GenericSaves::Arrays
{

class ByteArraySave : public ::_Shared::BaseTypes::SavegameBase
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    TMap<FName, ::_Shared::Structs::Arrays::Wrappers::FByteArray> Map;
};

}   // namespace Manager::Core::Services::Savegame::GenericSaves::Arrays

using UByteArraySave = ::Manager::Core::Services::Savegame::GenericSaves::Arrays::ByteArraySave;
using ByteArraySave_C = ::Manager::Core::Services::Savegame::GenericSaves::Arrays::ByteArraySave;
