#pragma once
/*
struct _Shared::Structs::Normal::FOperationResult at /Game/_ElytrasMods/_Shared/Structs/Normal/OperationResult, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"

namespace _Shared::Structs::Normal
{

struct FOperationResult
{
public:
    UE_STRUCT_IN("/Game/_ElytrasMods");
    bool Success;
    FString Error;
private:
    struct UeMarkers
    {
        static constexpr const char* Success__UeName = "Success_3_C89B0D78407805B1F25AE8B6098C67E2";
        static constexpr const char* Error__UeName = "Error_4_CADA789947A414B17CD7AB8EA573E45B";
    };
};
static constexpr const char* FOperationResult__UeName = "OperationResult";

}   // namespace _Shared::Structs::Normal

using FOperationResult = ::_Shared::Structs::Normal::FOperationResult;
