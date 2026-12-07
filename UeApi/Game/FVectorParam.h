#pragma once
/*
struct Manager::Core::Services::Network::FVectorParam at /Game/_ElytrasMods/Manager/Core/Services/Network/VectorParam, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../CoreUObject.h"

namespace Manager::Core::Services::Network
{

struct FVectorParam
{
public:
    UE_STRUCT_IN("/Game/_ElytrasMods");
    FName Name;
    FLinearColor Value;
private:
    struct UeMarkers
    {
        static constexpr const char* Name__UeName = "Name_925553_2DE5E78E97DF4F214C2D61C8D21A1871";
        static constexpr const char* Value__UeName = "Value_596268_51065B131042932C30CEDD55AEF9A4EC";
    };
};
static constexpr const char* FVectorParam__UeName = "VectorParam";

}   // namespace Manager::Core::Services::Network

using FVectorParam = ::Manager::Core::Services::Network::FVectorParam;
