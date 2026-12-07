#pragma once
/*
struct _Shared::Structs::Arrays::Wrappers::FBoolArray at /Game/_ElytrasMods/_Shared/Structs/Arrays/Wrappers/BoolArray, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"

namespace _Shared::Structs::Arrays::Wrappers
{

struct FBoolArray
{
public:
    UE_STRUCT_IN("/Game/_ElytrasMods");
    TArray<bool> Array;
private:
    struct UeMarkers
    {
        static constexpr const char* Array__UeName = "Array_2_4945440A4F8E192E5956D19486CFDB06";
    };
};
static constexpr const char* FBoolArray__UeName = "BoolArray";

}   // namespace _Shared::Structs::Arrays::Wrappers

using FBoolArray = ::_Shared::Structs::Arrays::Wrappers::FBoolArray;
