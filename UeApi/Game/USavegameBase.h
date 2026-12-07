#pragma once
/*
class _Shared::BaseTypes::SavegameBase at /Game/_ElytrasMods/_Shared/BaseTypes/SavegameBase, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../Engine.h"

namespace _Shared::BaseTypes
{

class SavegameBase : public USaveGame
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    FName SubPath;
    FName SaveName;
    int32 BackupNext;
    FString BackupLabel;
    void Serialize();
    void Deserialize();
    FString ToString();
};

}   // namespace _Shared::BaseTypes

using USavegameBase = ::_Shared::BaseTypes::SavegameBase;
using SavegameBase_C = ::_Shared::BaseTypes::SavegameBase;
