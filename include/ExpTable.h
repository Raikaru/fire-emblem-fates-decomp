#ifndef FATES_EXPTABLE_H
#define FATES_EXPTABLE_H

struct ExpTable {
    static void Finalize(void) __attribute__((noinline, used));
    static unsigned char *GetBattle(int) __attribute__((noinline, used));
    static unsigned char *GetBattleThreshold(int) __attribute__((noinline, used));
    static unsigned char *GetDance(int) __attribute__((noinline, used));
    static unsigned char *GetRodDecline(int) __attribute__((noinline, used));
    static unsigned char *GetRodHighDecline(int) __attribute__((noinline, used));
    static unsigned char *GetSupportDecline(int) __attribute__((noinline, used));
    static void Initialize(const void *) __attribute__((noinline, used));
};

#endif
