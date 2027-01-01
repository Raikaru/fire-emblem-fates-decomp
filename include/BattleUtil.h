#ifndef FATES_BATTLEUTIL_H
#define FATES_BATTLEUTIL_H

struct BattleUtil {
    static void ResetUnitIcon(bool);
    static void ResetBattleStance(void) __attribute__((noinline));
};

#endif
