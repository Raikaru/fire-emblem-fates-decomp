#ifndef FATES_ACHIEVE_BONUS_H
#define FATES_ACHIEVE_BONUS_H

#pragma Otime

// The retail accessors load these values from the AchieveBonus global pool.
// The global is intentionally an external placeholder; canonical linking
// resolves its literal-pool address from the retail function body.
extern unsigned char g_AchieveBonus[];

struct AchieveBonus {
    unsigned int GetRoute(void) __attribute__((noinline,used));
    unsigned int GetVisit(void) __attribute__((noinline,used));
    unsigned int GetBattle(void) __attribute__((noinline,used));
};

#endif
