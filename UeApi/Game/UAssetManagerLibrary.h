#pragma once
/*
class Manager::Core::Services::AssetManager::AssetManagerLibrary at /Game/_ElytrasMods/Manager/Core/Services/AssetManager/AssetManagerLibrary, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../Engine.h"
#include "FOperationResult.h"

namespace Manager::Core::Services::AssetManager { class IAssetManager; }
class UObject;

namespace Manager::Core::Services::AssetManager
{

class AssetManagerLibrary : public UBlueprintFunctionLibrary
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    static ::_Shared::Structs::Normal::FOperationResult GetAssetManager(UObject * WorldContextObject, TScriptInterface<::Manager::Core::Services::AssetManager::IAssetManager> & AssetManager);
};

}   // namespace Manager::Core::Services::AssetManager

using UAssetManagerLibrary = ::Manager::Core::Services::AssetManager::AssetManagerLibrary;
using AssetManagerLibrary_C = ::Manager::Core::Services::AssetManager::AssetManagerLibrary;
