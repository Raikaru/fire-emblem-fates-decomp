#ifndef FATES_BATTLEWORLD_H
#define FATES_BATTLEWORLD_H

struct BattleWorld {
    virtual ~BattleWorld(void) __attribute__((noinline));

    unsigned char pad04[0x9d - 4];
    bool unk9D;

    static void Finalize(void) __attribute__((noinline, used));
    void OnPreDraw(void);
    static BattleWorld *Get(void) __attribute__((noinline, used));
};

extern BattleWorld* g_BattleWorld;

#endif
