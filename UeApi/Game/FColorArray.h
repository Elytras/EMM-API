#pragma once
/*
struct _Shared::Structs::Arrays::Wrappers::FColorArray at /Game/_ElytrasMods/_Shared/Structs/Arrays/Wrappers/ColorArray, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../CoreUObject.h"

namespace _Shared::Structs::Arrays::Wrappers
{

struct FColorArray
{
public:
    UE_STRUCT_IN("/Game/_ElytrasMods");
    TArray<FLinearColor> Array;
private:
    struct UeMarkers
    {
        static constexpr const char* Array__UeName = "Array_3_4945440A4F8E192E5956D19486CFDB06";
    };
};
static constexpr const char* FColorArray__UeName = "ColorArray";

}   // namespace _Shared::Structs::Arrays::Wrappers

using FColorArray = ::_Shared::Structs::Arrays::Wrappers::FColorArray;
