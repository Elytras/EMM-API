#pragma once
/*
class _Shared::BaseTypes::ActorBase at /Game/_ElytrasMods/_Shared/BaseTypes/ActorBase, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../Engine.h"
#include "IComponent.h"
#include "IMod.h"

class UObject;

namespace _Shared::BaseTypes
{

// A mod: Core spawns one of each ActorBase class once every class it names in Dependencies (a service's or another
// mod's Name) is registered and ready, then registers it in the InterfaceRegistry under Name. A mod that needs time to
// start sets Ready = false in its defaults and calls SetReady(true) when it is up; the mods that depend on it wait
// until then (WhenReady).
class ActorBase : public AActor, public ::_Shared::Interfaces::IMod, public ::_Shared::Interfaces::IComponent
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    TArray<FName> Dependencies;
    FName Name;
    bool Ready;
    TArray<TDelegate<void ()>> WhenReadyCalls;
    void WhenReady(TDelegate<void ()> Call);
    void RemoveComponent(UActorComponent * Component);
    UObject * GetImplementation();
    FName GetName();
    bool IsReady();
    TArray<FName> GetDependencies();
    void SetReady(bool NewReady);
};

}   // namespace _Shared::BaseTypes

using AActorBase = ::_Shared::BaseTypes::ActorBase;
using ActorBase_C = ::_Shared::BaseTypes::ActorBase;
