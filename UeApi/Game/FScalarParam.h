#pragma once
/*
struct Manager::Core::Services::Network::FScalarParam at /Game/_ElytrasMods/Manager/Core/Services/Network/ScalarParam, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"

namespace Manager::Core::Services::Network
{

struct FScalarParam
{
public:
    UE_STRUCT_IN("/Game/_ElytrasMods");
    FName Name;
    float Value;
private:
    struct UeMarkers
    {
        static constexpr const char* Name__UeName = "Name_924266_726245D56211910A13AAC3938D9DBA2A";
        static constexpr const char* Value__UeName = "Value_627816_18E0185756A5932879289E11E71FE7A8";
    };
};
static constexpr const char* FScalarParam__UeName = "ScalarParam";

}   // namespace Manager::Core::Services::Network

using FScalarParam = ::Manager::Core::Services::Network::FScalarParam;
