#pragma once
/*
class Manager::Core::Services::Savegame::GenericSaves::Special::MaterialSave at /Game/_ElytrasMods/Manager/Core/Services/Savegame/GenericSaves/Special/MaterialSave, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "FMaterialRecipe.h"
#include "USavegameBase.h"

namespace Manager::Core::Services::Savegame::GenericSaves::Special
{

// The recipes this machine saved, by key, defined again when its MaterialManager starts (a client's go to its host when
// it joins, as its own).
class MaterialSave : public ::_Shared::BaseTypes::SavegameBase
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    TMap<FString, ::Manager::Core::Services::Network::FMaterialRecipe> Recipes;
};

}   // namespace Manager::Core::Services::Savegame::GenericSaves::Special

using UMaterialSave = ::Manager::Core::Services::Savegame::GenericSaves::Special::MaterialSave;
using MaterialSave_C = ::Manager::Core::Services::Savegame::GenericSaves::Special::MaterialSave;
