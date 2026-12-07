#pragma once
/*
class Manager::Core::Services::Savegame::GenericSaves::Normal::ByteSave at /Game/_ElytrasMods/Manager/Core/Services/Savegame/GenericSaves/Normal/ByteSave, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "USavegameBase.h"

namespace Manager::Core::Services::Savegame::GenericSaves::Normal
{

class ByteSave : public ::_Shared::BaseTypes::SavegameBase
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    TMap<FName, uint8> Map;
};

}   // namespace Manager::Core::Services::Savegame::GenericSaves::Normal

using UByteSave = ::Manager::Core::Services::Savegame::GenericSaves::Normal::ByteSave;
using ByteSave_C = ::Manager::Core::Services::Savegame::GenericSaves::Normal::ByteSave;
