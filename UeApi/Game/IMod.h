#pragma once
/*
interface _Shared::Interfaces::IMod at /Game/_ElytrasMods/_Shared/Interfaces/IMod, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"

class UObject;

namespace _Shared::Interfaces
{

class IMod
{
public:
    UE_INTERFACE;
    static constexpr const char *UeClassInMeta = "/Game/_ElytrasMods";
    // Getters, so pure: a call on an IMod pin draws without exec pins, as in each class that implements it.
    bool IsReady() const;
    FName GetName() const;
    UObject * GetImplementation() const;
    TArray<FName> GetDependencies() const;
};

}   // namespace _Shared::Interfaces

using IMod = ::_Shared::Interfaces::IMod;
using IMod_C = ::_Shared::Interfaces::IMod;
