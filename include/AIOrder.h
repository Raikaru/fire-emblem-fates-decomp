#ifndef FATES_AIORDER_H
#define FATES_AIORDER_H

struct Unit;

struct AIOrder {
    unsigned char units[64];  // 0x000
    int scores[64];           // 0x040
    int value140;             // 0x140
    int value144;             // 0x144
    int value148;             // 0x148
    int value14c;             // 0x14c
    unsigned char value150;   // 0x150

    void AllowIdle(void) __attribute__((noinline, used));
    AIOrder(void) __attribute__((noinline, used));
    void GaleFixed(void) __attribute__((noinline, used));

    void EnumerateAttack(void);
    void EnumerateMove(void);
    void EnumerateEntrust(void);
    void EnumerateAttackLongRange(void);
    void EnumerateAttackInterference(void);
    void SortDescend(void);
    void Processing(void);
    void AttackHigh(void);
    void AttackMiddle(void);
    void AttackLow(void);
    void AttackLongRange(void);
    void AttackInterference(void);
    void AttackCrossfire(void);
    void Move(void);
    void Mind(void);
    void Cause(void);
    void Next(void);
    Unit *GetUnit(void);
    void CheerNoMove(void);
    void CheerMove(void);
    void CheerInsteadOfAttack(void);
    void Priority(void);
    void UpdateTarget(void);
    void EntrustHeal(void);
    void EntrustMove(void);
    void EntrustAttack(void);
    void EntrustUpdateIdle(void);
    void EntrustHeroRushMove(void);
};

#endif
