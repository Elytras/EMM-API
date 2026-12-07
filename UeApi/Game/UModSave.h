#pragma once
/*
class Api::ModSave at /Game/_ElytrasMods/Api/ModSave, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"
#include "../CoreUObject.h"

namespace Api
{

// A mod's own settings, kept by EMM's Savegame service: each key is stored as "<Mod>.<Key>", the mod's registered name
// first (Cvar.h's naming), so one mod's keys never meet another's, and nothing here reaches another save, a backup or a
// restore. EmmApi::GetModSave hands one out, only to the object registered under its name (an IMod, or a hub mod the
// hub lists); the mod is its Outer, which gives the prefix on every call (NameOf), so it holds no state a caller could
// change. A set marks the save changed for the autosave; Flush writes it now. This guards a mod against mistakes, not
// against a hostile mod.
class ModSave : public UObject
{
public:
    UE_CLASS_IN("/Game/_ElytrasMods");
    UE_PURE bool GetBool(FName Key, bool Default);
    UE_PURE int32 GetInt(FName Key, int32 Default);
    UE_PURE float GetFloat(FName Key, float Default);
    UE_PURE FString GetString(FName Key, FString Default);
    UE_PURE FVector GetVector(FName Key, FVector Default);
    UE_PURE FLinearColor GetColor(FName Key, FLinearColor Default);
    void SetBool(FName Key, bool Value);
    void SetInt(FName Key, int32 Value);
    void SetFloat(FName Key, float Value);
    void SetString(FName Key, FString Value);
    void SetVector(FName Key, FVector Value);
    void SetColor(FName Key, FLinearColor Value);
    // Writes the saves this mod's keys live in to their slots now, so a changed setting outlives a quit or a crash.
    void Flush();
    // The name Key is stored under: "<Mod>.<Key>".
    UE_PURE FName StoredName(FName Key);
    UE_PURE static FName NameOf(UObject * Mod);
};

}   // namespace Api

using UModSave = ::Api::ModSave;
using ModSave_C = ::Api::ModSave;
