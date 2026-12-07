#pragma once
/*
interface _Shared::Interfaces::IComponent at /Game/_ElytrasMods/_Shared/Interfaces/IComponent, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"

class UActorComponent;

namespace _Shared::Interfaces
{

class IComponent
{
public:
    UE_INTERFACE;
    static constexpr const char *UeClassInMeta = "/Game/_ElytrasMods";
    void RemoveComponent(UActorComponent * Component);
};

}   // namespace _Shared::Interfaces

using IComponent = ::_Shared::Interfaces::IComponent;
using IComponent_C = ::_Shared::Interfaces::IComponent;
