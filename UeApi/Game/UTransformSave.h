#pragma once
/*
class Manager::Core::Services::Savegame::GenericSaves::Normal::TransformSave at /Game/_ElytrasMods/Manager/Core/Services/Savegame/GenericSaves/Normal/TransformSave, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../CoreUObject.h"
#include "USavegameBase.h"

namespace Manager::Core::Services::Savegame::GenericSaves::Normal
{

class TransformSave : public ::_Shared::BaseTypes::SavegameBase
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    TMap<FName, FTransform> Map;
};

}   // namespace Manager::Core::Services::Savegame::GenericSaves::Normal

using UTransformSave = ::Manager::Core::Services::Savegame::GenericSaves::Normal::TransformSave;
using TransformSave_C = ::Manager::Core::Services::Savegame::GenericSaves::Normal::TransformSave;
