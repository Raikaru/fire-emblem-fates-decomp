#ifndef FATES_AI_THINK_H
#define FATES_AI_THINK_H

#include "Unit.h"
struct Unit;

struct AIValue;

struct AIThink {
    int AttackTo(int, AIValue *, AIValue *) __attribute__((noinline));
    int InterferenceTo(int, AIValue *, AIValue *) __attribute__((noinline));
    int ActionAttackDefault(int, AIValue *, AIValue *) __attribute__((noinline, used));
    int ActiveCauseEverytime(int, AIValue*, AIValue*);
    int ActionMindTerrainDestroyImpl(int, AIValue *, AIValue *, unsigned int);
    int ActionMindCastleOffense(int, AIValue *, AIValue *);
    int ActionMindTerrainDestroy(int, AIValue *, AIValue *);
    int ActiveCauseFlagFalse(int, AIValue *, AIValue *) __attribute__((noinline, used));
    int ActiveCauseFlagTrue(int, AIValue *, AIValue *) __attribute__((noinline, used));
    static int GetDeployFreeMoveFlag(Unit const *) __attribute__((noinline, used));
    int IsAllowIdleMutation(void) __attribute__((noinline, used));
    static bool IsAttackPermission(Unit *, Unit *, bool) __attribute__((noinline, used));
    int IsHealRodPermission(Unit *) __attribute__((noinline, used));
    int ResultCauseAttack(int, struct AIValue *, struct AIValue *) __attribute__((noinline, used));
};

#endif
