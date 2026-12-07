#pragma once
/*
struct _Shared::Structs::Arrays::Wrappers::FStringArray at /Game/_ElytrasMods/_Shared/Structs/Arrays/Wrappers/StringArray, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"

namespace _Shared::Structs::Arrays::Wrappers
{

struct FStringArray
{
public:
    UE_STRUCT_IN("/Game/_ElytrasMods");
    TArray<FString> Array;
private:
    struct UeMarkers
    {
        static constexpr const char* Array__UeName = "Array_3_4945440A4F8E192E5956D19486CFDB06";
    };
};
static constexpr const char* FStringArray__UeName = "StringArray";

}   // namespace _Shared::Structs::Arrays::Wrappers

using FStringArray = ::_Shared::Structs::Arrays::Wrappers::FStringArray;
