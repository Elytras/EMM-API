#pragma once
/*
interface Manager::Core::Services::Network::INetwork at /Game/_ElytrasMods/Manager/Core/Services/Network/INetwork, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"

namespace _Shared::BaseTypes { class NetworkRelayBase; }
namespace _Shared::BaseTypes { class NetworkSingletonBase; }
class AFSDPlayerState;

namespace Manager::Core::Services::Network
{

class INetwork
{
public:
    UE_INTERFACE;
    static constexpr const char *UeClassInMeta = "/Game/_ElytrasMods";
    bool IsUsable(::_Shared::BaseTypes::NetworkRelayBase * Actor);
    ::_Shared::BaseTypes::NetworkRelayBase * GetActor(TSubclassOf<::_Shared::BaseTypes::NetworkRelayBase> Class, AFSDPlayerState * Player);
    TArray<::_Shared::BaseTypes::NetworkRelayBase *> GetActors(TSubclassOf<::_Shared::BaseTypes::NetworkRelayBase> Class);
    ::_Shared::BaseTypes::NetworkSingletonBase * GetSingleton(TSubclassOf<::_Shared::BaseTypes::NetworkSingletonBase> Class);
};

}   // namespace Manager::Core::Services::Network

using INetwork = ::Manager::Core::Services::Network::INetwork;
using INetwork_C = ::Manager::Core::Services::Network::INetwork;
