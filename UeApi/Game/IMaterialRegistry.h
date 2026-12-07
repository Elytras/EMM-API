#pragma once
/*
interface Manager::Registries::IMaterialRegistry at /Game/_ElytrasMods/Manager/Registries/IMaterialRegistry, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../CoreUObject.h"
#include "FMaterialRecipe.h"
#include "FScalarParam.h"
#include "FTextureParam.h"
#include "FVectorParam.h"

class UMaterialInstanceDynamic;
class UMaterialInterface;
class UTexture;

namespace Manager::Registries
{

// The one way to make and change a material by name (MATERIALS.md, "One registry"), implemented by MaterialRegistry:
// get it with EmmApi::GetMaterials. Every call takes the calling object, whose class package names the mod a recipe
// goes under. Name is "<mod>:<name>", or a bare name looked up in the caller's mod first; another player's copy of a
// recipe is "<mod>:<name>@<PlayerId>", and a bare or "<mod>:<name>" one finds this machine's own first, then the
// host's. A material only this registry built changes through these calls: one edited directly is set back the next
// time its recipe is built.
class IMaterialRegistry
{
public:
    UE_INTERFACE;
    static constexpr const char *UeClassInMeta = "/Game/_ElytrasMods";
    bool DefineMaterial(::Manager::Core::Services::Network::FMaterialRecipe Recipe, UObject * WorldContextObject);
    bool DefineMaterialFrom(FString Name, UMaterialInterface * Parent, bool bReplicated, bool bAutoUpdated, UObject * WorldContextObject);
    bool AdoptMaterial(FString Name, UMaterialInstanceDynamic * Material, bool bReplicated, bool bAutoUpdated, UObject * WorldContextObject);
    bool SetScalar(FString Name, FName Parameter, float Value, UObject * WorldContextObject);
    bool SetVector(FString Name, FName Parameter, FLinearColor Value, UObject * WorldContextObject);
    bool SetTexture(FString Name, FName Parameter, UTexture * Value, UObject * WorldContextObject);
    bool SetParameters(FString Name, TArray<::Manager::Core::Services::Network::FScalarParam> Scalars, TArray<::Manager::Core::Services::Network::FVectorParam> Vectors, TArray<::Manager::Core::Services::Network::FTextureParam> Textures, UObject * WorldContextObject);
    bool RemoveMaterial(FString Name, UObject * WorldContextObject);
    bool SaveMaterial(FString Name, UObject * WorldContextObject);
    bool DeleteSavedMaterial(FString Name, UObject * WorldContextObject);
    UMaterialInterface * FindMaterial(FString Name, UObject * WorldContextObject);
    bool GetRecipe(FString Name, UObject * WorldContextObject, ::Manager::Core::Services::Network::FMaterialRecipe & Recipe);
};

}   // namespace Manager::Registries

using IMaterialRegistry = ::Manager::Registries::IMaterialRegistry;
using IMaterialRegistry_C = ::Manager::Registries::IMaterialRegistry;
