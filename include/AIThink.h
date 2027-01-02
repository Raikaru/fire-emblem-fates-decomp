#ifndef FATES_AI_THINK_H
#define FATES_AI_THINK_H

#include "Unit.h"
#include "AIValue.h"
#include "map_trick_Enumerator.h"
struct Unit;

struct AICommand {
    unsigned char unk00;      // 0x00
    unsigned char unk01;      // 0x01
    signed char unk02;        // 0x02
    unsigned char pad03;      // 0x03
    AIValue arg0;             // 0x04
    AIValue arg1;             // 0x08
};

struct AIThink {
    Unit *unit;                     // 0x000
    unsigned char unk04;            // 0x004
    unsigned char unk05;            // 0x005
    unsigned char pad06[2];         // 0x006
    unsigned int unk08;             // 0x008
    int unk0C;                      // 0x00C
    short values[4];                // 0x010
    unsigned char tileData[0x400];  // 0x018
    unsigned char unk418[0xfc];     // 0x418
    unsigned char unk514[0xfc];     // 0x514

    AIThink(void);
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

    void UpdateTarget(void);
    void UpdateTargetOne(Unit *);
    int IsAttackPermission(Unit *, bool);
    int GetMovePowerSlow(void);
    int EntrustMove(void);
    int EntrustMoveTracking(void);
    int EntrustMoveRushEscort(void);
    int ActionHealDefault(int, AIValue *, AIValue *);
    int ActiveCauseTurn(int, AIValue *, AIValue *);
    int HealMindToVulnerary(void);
    int HealMindToVulneraryTrade(void);
    int HealMindToTerrain(void);
    static int IsMoveOver(Unit *, int, int);
    static int IsMoveOver(void);
    static int IsClever(void);
    int IsMoveNear(int, int);
    static int IsActiveCommand(Unit *, AICommand *);
    int ResultCauseTalk(int, AIValue *, AIValue *);
    int ActionAttackLow(int, AIValue *, AIValue *);
    int ActionAttackMiddleLow(int, AIValue *, AIValue *);
    int ActionMoveTerrainDestroy(int, AIValue *, AIValue *);
    int ActionMoveTerrainDestroyImpl(int, AIValue *, AIValue *, int *, int *, unsigned int);
    int ActionMoveReturn(int, AIValue *, AIValue *);
    int ActionMoveAttackRange(int, AIValue *, AIValue *);
    int ActionMoveAttackRangeImpl(int, AIValue *, AIValue *, bool);
    void Update(AIValue::Order::Type);
    static int IsHealConditionForEntrust(Unit *);
    static void UpdateHealCondition(Unit *, int);
    int MoveTo(int, int, unsigned int);
    int ProcessingMutation(void);
    int EntrustHeal(void);
    int EntrustAttack(void);
    int ActionMoveIdle(int, AIValue *, AIValue *);
    int ResultCauseArrive(int, AIValue *, AIValue *);
    int ActiveCauseAreaEnemy(int, AIValue *, AIValue *);
    int ActiveCauseAttackRange(int, AIValue *, AIValue *);
    int ActiveCauseHealRange(int, AIValue *, AIValue *);
    int ActionMindBreakDown(int, AIValue *, AIValue *);
    int ActionMindDance(int, AIValue *, AIValue *);
    static int HasHealRod(Unit *, bool);
    static int GetHealRodRange(Unit *, int, unsigned int *, bool);
    static int HasActiveCommand(AIValue::Order::Type, Unit *);
    int IsEscapePosition(int, int);
    void ProcessingEntrust(void);
    static int IsDualSupportUnit(Unit *, int, int);
    static int GetDualScore(Unit *, int, int);
    int IsEnemyInsideAttackArea(int, AIValue *, AIValue *, Unit *, int, int, int, int);
    static map::trick::Data *GetTrickFromAccess(int, int, map::trick::Type);
    int GetItemIndexHeal(Unit *, bool, bool);
};

#endif
