#ifndef FATES_VPS_WAVE11_UNIT_ACCESSORS_H
#define FATES_VPS_WAVE11_UNIT_ACCESSORS_H

struct Unit {
    unsigned char padding[0xfe];
    short first;
    short skills[4];
    int GetHasEquipSkillNum(void) const __attribute__((noinline,used));
};

#endif
