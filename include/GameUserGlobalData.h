#ifndef FATES_GAME_USER_GLOBAL_DATA_H
#define FATES_GAME_USER_GLOBAL_DATA_H

struct GameUserGlobalData {
    unsigned char data[0x94];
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
