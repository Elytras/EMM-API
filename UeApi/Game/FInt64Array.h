#pragma once
/*
struct _Shared::Structs::Arrays::Wrappers::FInt64Array at /Game/_ElytrasMods/_Shared/Structs/Arrays/Wrappers/Int64Array, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"

namespace _Shared::Structs::Arrays::Wrappers
{

struct FInt64Array
{
public:
    UE_STRUCT_IN("/Game/_ElytrasMods");
    TArray<int64> Array;
private:
    struct UeMarkers
    {
        static constexpr const char* Array__UeName = "Array_3_4945440A4F8E192E5956D19486CFDB06";
    };
};
static constexpr const char* FInt64Array__UeName = "Int64Array";

}   // namespace _Shared::Structs::Arrays::Wrappers

using FInt64Array = ::_Shared::Structs::Arrays::Wrappers::FInt64Array;
