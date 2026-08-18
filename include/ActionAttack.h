#ifndef FATES_ACTION_ATTACK_H
#define FATES_ACTION_ATTACK_H

struct ActionAttack {
    unsigned char pad[0x20];
    signed short anim;

    int IsAttackState(void) const;
    int GetAnim(void) const;
};

#endif
