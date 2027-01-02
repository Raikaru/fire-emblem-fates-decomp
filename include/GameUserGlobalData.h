#ifndef FATES_GAME_USER_GLOBAL_DATA_H
#define FATES_GAME_USER_GLOBAL_DATA_H

struct GameUserGlobalData {
    struct SaveSlots { unsigned char pad[4]; int slotType3; int slotType4; };
    union { unsigned char data[0x94]; SaveSlots saveSlots; };
    GameUserGlobalData(void) __attribute__((noinline));
    static GameUserGlobalData* Get(void);
    void Initialize(void);
    void Reset(void);
    void Finalize(void);
    void Serialize(class Stream* stream);
    void Deserialize(class Stream* stream);
    static void ShowMovieSubtitle(bool visible);
    int IsUsedJapaneseVoice(void);
    int IsCheatRTC(void) const;
    void UpdateLastRoute(void);
};

extern GameUserGlobalData* g_GameUserGlobalData;

#endif
