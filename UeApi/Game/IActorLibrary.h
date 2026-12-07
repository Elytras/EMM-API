#pragma once
/*
interface Manager::Core::Services::Libraries::IActorLibrary at /Game/_ElytrasMods/Manager/Core/Services/Libraries/IActorLibrary, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../CoreUObject.h"
#include "../Engine.h"

namespace Manager::Core::Services::Libraries
{

// Deferred spawning and next-tick calls, for a mod that takes them from the registry
// (`InterfaceRegistry::GetInterface("ActorLibrary", ...)`). Each has the parameters of the engine function it calls
// (UGameplayStatics' for an actor, AActor's own for a component, which takes the actor first here), and a timer pair
// that runs a function on the next tick.
class IActorLibrary
{
public:
    UE_INTERFACE;
    static constexpr const char *UeClassInMeta = "/Game/_ElytrasMods";
    AActor * BeginDeferredActorSpawnFromClass(TSubclassOf<AActor> ActorClass, FTransform SpawnTransform, ESpawnActorCollisionHandlingMethod CollisionHandlingOverride, AActor * Owner);
    AActor * FinishSpawningActor(AActor * Actor, FTransform SpawnTransform);
    UActorComponent * AddComponentByClass(AActor * Actor, TSubclassOf<UActorComponent> Class, bool bManualAttachment, FTransform RelativeTransform, bool bDeferredFinish);
    void FinishAddComponent(AActor * Actor, UActorComponent * Component, bool bManualAttachment, FTransform RelativeTransform);
    void RunFunctionWithoutArguments(UObject * Object, FString FunctionName);
    void RunNextTick(TDelegate<void ()> Function);
};

}   // namespace Manager::Core::Services::Libraries

using IActorLibrary = ::Manager::Core::Services::Libraries::IActorLibrary;
using IActorLibrary_C = ::Manager::Core::Services::Libraries::IActorLibrary;
