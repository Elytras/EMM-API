#pragma once
/*
class _Shared::BaseTypes::NetworkSingletonBase at /Game/_ElytrasMods/_Shared/BaseTypes/NetworkSingletonBase, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../Engine.h"

namespace _Shared::BaseTypes
{

class NetworkSingletonBase : public AActor
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
};

}   // namespace _Shared::BaseTypes

using ANetworkSingletonBase = ::_Shared::BaseTypes::NetworkSingletonBase;
using NetworkSingletonBase_C = ::_Shared::BaseTypes::NetworkSingletonBase;
