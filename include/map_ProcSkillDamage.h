#ifndef FATES_MAP_PROC_SKILL_DAMAGE_H
#define FATES_MAP_PROC_SKILL_DAMAGE_H

namespace map {
namespace {

struct ProcSkillDamageUnit {
    unsigned char pad[0x14];  // 0x00 - 0x13
    ProcSkillDamageUnit *next; // 0x14
};

struct ProcSkillDamage {
    void ClearSkipStatus(void);
    void SkipInputEnable(void);
    void SkipInputDisable(void);
    void NextUnit(void);
    void *vtable;             // 0x00
    unsigned char pad[0x2C];  // 0x04 - 0x2F
    unsigned int flags;       // 0x30
    ProcSkillDamageUnit *unit; // 0x34
};

}
}

#endif
