#ifndef FATES_FN_003B173C_FORGET_GET_SKILL_H
#define FATES_FN_003B173C_FORGET_GET_SKILL_H

namespace {
struct Forget {
    unsigned char pad[0x38];
    signed short skill;

    signed short GetSkill(void);
};
}

#endif