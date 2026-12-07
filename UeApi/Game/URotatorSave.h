#pragma once
/*
class Manager::Core::Services::Savegame::GenericSaves::Normal::RotatorSave at /Game/_ElytrasMods/Manager/Core/Services/Savegame/GenericSaves/Normal/RotatorSave, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../CoreUObject.h"
#include "USavegameBase.h"

namespace Manager::Core::Services::Savegame::GenericSaves::Normal
{

class RotatorSave : public ::_Shared::BaseTypes::SavegameBase
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    TMap<FName, FRotator> Map;
};

}   // namespace Manager::Core::Services::Savegame::GenericSaves::Normal

using URotatorSave = ::Manager::Core::Services::Savegame::GenericSaves::Normal::RotatorSave;
using RotatorSave_C = ::Manager::Core::Services::Savegame::GenericSaves::Normal::RotatorSave;
