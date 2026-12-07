#pragma once
/*
struct Manager::Core::Services::Network::FMaterialRecipe at /Game/_ElytrasMods/Manager/Core/Services/Network/MaterialRecipe, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "FScalarParam.h"
#include "FTextureParam.h"
#include "FVectorParam.h"

class APlayerState;
class UMaterialInterface;

namespace Manager::Core::Services::Network
{

// A dynamic material by name, as it crosses the network: Chain is the paths from the material up to its base, and the
// parameters are every value the chain sets, flattened, under the recipe's own. Parent is an input only: DefineMaterial
// reads the chain and its parameters off it when Chain is empty. Mod and Player are its owner: a recipe is one
// player's, and two players' recipes of one name are two recipes (MATERIALS.md, "Owners"). bReplicated false keeps it
// on the machine that defined it. bAutoUpdated false lets the other machines keep the version they first built when its
// owner changes it. A save written before the flags loads them true.
struct FMaterialRecipe
{
public:
    UE_STRUCT_IN("/Game/_ElytrasMods");
    FString Name;
    UMaterialInterface * Parent;
    TArray<::Manager::Core::Services::Network::FScalarParam> Scalars;
    TArray<::Manager::Core::Services::Network::FVectorParam> Vectors;
    TArray<::Manager::Core::Services::Network::FTextureParam> Textures;
    TArray<FString> Chain;
    FName Mod;
    APlayerState * Player;
    bool bReplicated = true;
    bool bAutoUpdated = true;
private:
    struct UeMarkers
    {
        static constexpr const char* Name__UeName = "Name_269639_8D3EB77899EBF457ECF6313E72C14887";
        static constexpr const char* Parent__UeName = "Parent_869119_B9CB24C082B55D8FD803A2864634DB3F";
        static constexpr const char* Scalars__UeName = "Scalars_499509_573ABF0A16B8B66536F2394CA8C540F5";
        static constexpr const char* Vectors__UeName = "Vectors_665999_56AEE07072BA68DF37666636A9511F8F";
        static constexpr const char* Textures__UeName = "Textures_520887_6C26414810025B870DEEC70E93D9BEB7";
        static constexpr const char* Chain__UeName = "Chain_790196_5E20548B119B5F343FE8D2CDA1DFAB74";
        static constexpr const char* Mod__UeName = "Mod_185523_F32C878CACD9A28392E401CA0CD37873";
        static constexpr const char* Player__UeName = "Player_695945_B1664BF63A4CBB39D0AECDB04E99B409";
        static constexpr const char* bReplicated__UeName = "bReplicated_599929_D2B96CC678A0BB69B371EA802D469339";
        static constexpr const char* bAutoUpdated__UeName = "bAutoUpdated_739532_A2BBF833388CD00CC3737E755D4407CC";
    };
};
static constexpr const char* FMaterialRecipe__UeName = "MaterialRecipe";

}   // namespace Manager::Core::Services::Network

using FMaterialRecipe = ::Manager::Core::Services::Network::FMaterialRecipe;
