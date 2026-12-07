#pragma once
/*
class Manager::Core::Services::Savegame::GenericSaves::Normal::VectorSave at /Game/_ElytrasMods/Manager/Core/Services/Savegame/GenericSaves/Normal/VectorSave, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../CoreUObject.h"
#include "USavegameBase.h"

namespace Manager::Core::Services::Savegame::GenericSaves::Normal
{

class VectorSave : public ::_Shared::BaseTypes::SavegameBase
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    TMap<FName, FVector> Map;
};

}   // namespace Manager::Core::Services::Savegame::GenericSaves::Normal

using UVectorSave = ::Manager::Core::Services::Savegame::GenericSaves::Normal::VectorSave;
using VectorSave_C = ::Manager::Core::Services::Savegame::GenericSaves::Normal::VectorSave;
