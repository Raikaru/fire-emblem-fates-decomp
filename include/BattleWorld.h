#ifndef FATES_BATTLEWORLD_H
#define FATES_BATTLEWORLD_H

struct BattleWorld {
    virtual ~BattleWorld(void) __attribute__((noinline));

    static void Finalize(void) __attribute__((noinline, used));
    void OnPreDraw(void);
    static BattleWorld *Get(void) __attribute__((noinline, used));
};

#endif
