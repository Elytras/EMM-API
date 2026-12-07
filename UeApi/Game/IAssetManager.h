#pragma once
/*
interface Manager::Core::Services::AssetManager::IAssetManager at /Game/_ElytrasMods/Manager/Core/Services/AssetManager/IAssetManager, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"

class UClass;
class UPrimaryDataAsset;

namespace Manager::Core::Services::AssetManager
{

class IAssetManager
{
public:
    UE_INTERFACE;
    static constexpr const char *UeClassInMeta = "/Game/_ElytrasMods";
    UClass * GetBlueprintClassByName(FName Name);
    TArray<UClass *> GetBlueprintChildClasses(UClass * Base, bool IncludeBase);
    TArray<UClass *> GetBlueprintChildClassesWithNativeFilter(UClass * Base, FName NativeClass, bool IncludeBase);
    UClass * GetBlueprintClassByNameAndNativeMatch(FName Name, FName NativeClass);
    TArray<UClass *> GetBlueprintChildClassesFromPath(UClass * Base, FName Path, bool IncludeBase);
    TArray<UClass *> GetBlueprintChildClassesFromPaths(UClass * Base, TSet<FName> Paths, bool IncludeBase);
    TArray<UClass *> GetBlueprintChildClassesFromPathAndNativeMatch(UClass * Base, FName NativeTag, FName Path, bool IncludeBase);
    TArray<UPrimaryDataAsset *> GetDataAssetsByClass(TSubclassOf<UPrimaryDataAsset> Class);
    TArray<UPrimaryDataAsset *> GetDataAssetsByClassName(FName Class);
    TArray<UClass *> GetBlueprintChildClassesByPathsAndNativeMatch(UClass * Base, TSet<FName> Paths, FName NativeTag, bool IncludeBase);
};

}   // namespace Manager::Core::Services::AssetManager

using IAssetManager = ::Manager::Core::Services::AssetManager::IAssetManager;
using IAssetManager_C = ::Manager::Core::Services::AssetManager::IAssetManager;
