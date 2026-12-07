#pragma once
/*
interface Manager::Core::Services::Savegame::ISaveGame at /Game/_ElytrasMods/Manager/Core/Services/Savegame/ISaveGame, written by `assetgen compile --headers` from the source of the mod /Game/_ElytrasMods, which cooks it. Do not edit.
A mod that includes this header imports it from that mod.
*/
#include "../UeMeta.h"

namespace _Shared::BaseTypes { class SavegameBase; }

namespace Manager::Core::Services::Savegame
{

class ISaveGame
{
public:
    UE_INTERFACE;
    static constexpr const char *UeClassInMeta = "/Game/_ElytrasMods";
    ::_Shared::BaseTypes::SavegameBase * GetSave(FName Name);
    TArray<FName> GetRegisteredSaveNames();
    void WriteSave(FName Name);
    // The save registered under Name changed: the autosave writes it. A mod that changes a save it got from GetSave
    // calls this; the cvar helpers (Cvar.h) do it themselves.
    void MarkDirty(FName Name);
    // Every save, written to its backup slots (Savegame::BackUp); Label names it, empty for the time.
    void BackUp(FString Label);
    // The backups there are, newest first: each one's slot index and label.
    void GetBackups(TArray<int32> & Indexes, TArray<FString> & Labels);
    // Puts backup Index back as every save, once the saves as they are now are backed up. True when one came back.
    bool RestoreBackup(int32 Index);
    // Deletes every backup, the launches' ones too. Returns how many backups there were.
    int32 ClearBackups();
};

}   // namespace Manager::Core::Services::Savegame

using ISaveGame = ::Manager::Core::Services::Savegame::ISaveGame;
using ISaveGame_C = ::Manager::Core::Services::Savegame::ISaveGame;
