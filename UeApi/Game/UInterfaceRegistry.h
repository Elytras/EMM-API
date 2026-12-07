#pragma once
/*
class _Shared::Libraries::InterfaceRegistry at /Game/_ElytrasMods/_Shared/Libraries/InterfaceRegistry, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../Engine.h"
#include "FOperationResult.h"

namespace _Shared::DataAssets { class InterfaceRegistryData; }
namespace _Shared::Interfaces { class IMod; }
class UObject;

namespace _Shared::Libraries
{

class InterfaceRegistry : public UBlueprintFunctionLibrary
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    static ::_Shared::Structs::Normal::FOperationResult IsReady(UObject * WorldContextObject);
    UE_OUT(Interface);
    static ::_Shared::Structs::Normal::FOperationResult GetInterface(FName InterfaceName, UObject * WorldContextObject, TScriptInterface<::_Shared::Interfaces::IMod> & Interface);
    static ::_Shared::Structs::Normal::FOperationResult RegisterInterface(TScriptInterface<::_Shared::Interfaces::IMod> Interface, UObject * WorldContextObject);
    UE_PROTECTED static ::_Shared::DataAssets::InterfaceRegistryData * GetRegistry(UObject * WorldContextObject);
};

}   // namespace _Shared::Libraries

using UInterfaceRegistry = ::_Shared::Libraries::InterfaceRegistry;
using InterfaceRegistry_C = ::_Shared::Libraries::InterfaceRegistry;
