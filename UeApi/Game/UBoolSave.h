#pragma once
/*
class Manager::Core::Services::Savegame::GenericSaves::Normal::BoolSave at /Game/_ElytrasMods/Manager/Core/Services/Savegame/GenericSaves/Normal/BoolSave, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "USavegameBase.h"

namespace Manager::Core::Services::Savegame::GenericSaves::Normal
{

class BoolSave : public ::_Shared::BaseTypes::SavegameBase
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    TMap<FName, bool> Map;
};

}   // namespace Manager::Core::Services::Savegame::GenericSaves::Normal

using UBoolSave = ::Manager::Core::Services::Savegame::GenericSaves::Normal::BoolSave;
using BoolSave_C = ::Manager::Core::Services::Savegame::GenericSaves::Normal::BoolSave;
