#pragma once
/*
struct Manager::Core::Services::Network::FTextureParam at /Game/_ElytrasMods/Manager/Core/Services/Network/TextureParam, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"

namespace Manager::Core::Services::Network
{

// A texture parameter by the texture's path, so a machine without the texture still holds and passes it on.
struct FTextureParam
{
public:
    UE_STRUCT_IN("/Game/_ElytrasMods");
    FName Name;
    FString Path;
private:
    struct UeMarkers
    {
        static constexpr const char* Name__UeName = "Name_475225_5AA0DE268164F8093B685860A55F21D9";
        static constexpr const char* Path__UeName = "Path_646833_0D9BE4CEFD97F5E16C536288F2641B31";
    };
};
static constexpr const char* FTextureParam__UeName = "TextureParam";

}   // namespace Manager::Core::Services::Network

using FTextureParam = ::Manager::Core::Services::Network::FTextureParam;
