#pragma once
/*
class Manager::Core::Services::Savegame::GenericSaves::Normal::FloatSave at /Game/_ElytrasMods/Manager/Core/Services/Savegame/GenericSaves/Normal/FloatSave, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "USavegameBase.h"

namespace Manager::Core::Services::Savegame::GenericSaves::Normal
{

class FloatSave : public ::_Shared::BaseTypes::SavegameBase
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    TMap<FName, float> Map;
};

}   // namespace Manager::Core::Services::Savegame::GenericSaves::Normal

using UFloatSave = ::Manager::Core::Services::Savegame::GenericSaves::Normal::FloatSave;
using FloatSave_C = ::Manager::Core::Services::Savegame::GenericSaves::Normal::FloatSave;
