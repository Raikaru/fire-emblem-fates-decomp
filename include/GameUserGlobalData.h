#ifndef FATES_GAME_USER_GLOBAL_DATA_H
#define FATES_GAME_USER_GLOBAL_DATA_H

struct GameUserGlobalData {
    static GameUserGlobalData* Get(void);
    void Initialize(void);
    void Reset(void);
    void Finalize(void);
    void Serialize(class Stream* stream);
    void Deserialize(class Stream* stream);
    void ShowMovieSubtitle(bool visible);
    int IsUsedJapaneseVoice(void) const;
    int IsCheatRTC(void) const;
    void UpdateLastRoute(void);
};

extern GameUserGlobalData* g_GameUserGlobalData;

#endif
