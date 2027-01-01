#ifndef FATES_EQUIPSKILL_H
#define FATES_EQUIPSKILL_H

struct EquipSkill {
    static int GetCommonNum(void) __attribute__((noinline, used));
    static int GetNum(void) __attribute__((noinline, used));
    const wchar_t *GetName(void) const __attribute__((noinline));
};

#endif
