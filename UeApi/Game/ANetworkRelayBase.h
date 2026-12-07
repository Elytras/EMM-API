#pragma once
/*
class _Shared::BaseTypes::NetworkRelayBase at /Game/_ElytrasMods/_Shared/BaseTypes/NetworkRelayBase, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../Engine.h"

class AFSDPlayerState;

namespace _Shared::BaseTypes
{

class NetworkRelayBase : public AActor
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    AFSDPlayerState * PlayerState;
    int32 ID;
    bool HasActor;
    AFSDPlayerState * LocalAtRep;
    int32 ConfirmWait;
    UE_DISPATCHER(BroadcastExistence, ::_Shared::BaseTypes::NetworkRelayBase * This);
    UE_SERVER UE_RELIABLE void Server_NotifyHost();
    void OnRep_PlayerState();
    void OnRep_ID();
    void On_ConfirmedAuthority();
    bool GetHasActor();
};

}   // namespace _Shared::BaseTypes

using ANetworkRelayBase = ::_Shared::BaseTypes::NetworkRelayBase;
using NetworkRelayBase_C = ::_Shared::BaseTypes::NetworkRelayBase;
