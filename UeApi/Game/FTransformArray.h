#pragma once
/*
struct _Shared::Structs::Arrays::Wrappers::FTransformArray at /Game/_ElytrasMods/_Shared/Structs/Arrays/Wrappers/TransformArray, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../CoreUObject.h"

namespace _Shared::Structs::Arrays::Wrappers
{

struct FTransformArray
{
public:
    UE_STRUCT_IN("/Game/_ElytrasMods");
    TArray<FTransform> Array;
private:
    struct UeMarkers
    {
        static constexpr const char* Array__UeName = "Array_3_4945440A4F8E192E5956D19486CFDB06";
    };
};
static constexpr const char* FTransformArray__UeName = "TransformArray";

}   // namespace _Shared::Structs::Arrays::Wrappers

using FTransformArray = ::_Shared::Structs::Arrays::Wrappers::FTransformArray;
