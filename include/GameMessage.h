#ifndef FATES_GAME_MESSAGE_H
#define FATES_GAME_MESSAGE_H

struct ProcInst;

struct GameMessage {
    unsigned char pad00[0x5c];
    int unk5c;           // 0x5c: a duration or sound, set by ProcMyRoom::SpaEnd
    unsigned char pad60;
    char sound[0x20];    // 0x61 .. 0x80
    static GameMessage *CreateKeyWait(ProcInst *, const wchar_t *);
    void SEClose(void);
    void SetSound(const char*);

    void Setup(void);
    void DarknessStart(void);
    void SEOpen(void);
    void WindowOpen(void);
    void RecoverParentMenu(void);
    void DarknessStop(void);
    void WindowClose(void);
    static bool IsWait(void);
};

#endif
