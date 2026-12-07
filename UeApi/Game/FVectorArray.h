#pragma once
/*
struct _Shared::Structs::Arrays::Wrappers::FVectorArray at /Game/_ElytrasMods/_Shared/Structs/Arrays/Wrappers/VectorArray, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../CoreUObject.h"

namespace _Shared::Structs::Arrays::Wrappers
{

struct FVectorArray
{
public:
    UE_STRUCT_IN("/Game/_ElytrasMods");
    TArray<FVector> Array;
private:
    struct UeMarkers
    {
        static constexpr const char* Array__UeName = "Array_4_4945440A4F8E192E5956D19486CFDB06";
    };
};
static constexpr const char* FVectorArray__UeName = "VectorArray";

}   // namespace _Shared::Structs::Arrays::Wrappers

using FVectorArray = ::_Shared::Structs::Arrays::Wrappers::FVectorArray;
