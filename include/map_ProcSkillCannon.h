#ifndef FATES_MAP_PROC_SKILL_CANNON_H
#define FATES_MAP_PROC_SKILL_CANNON_H

namespace map {
namespace {

struct ProcSkillCannonUnit {
    unsigned char pad[0x14];  // 0x00 - 0x13
    ProcSkillCannonUnit *next; // 0x14
};

struct ProcSkillCannon {
    void NextUnit(void);

    void *vtable;                    // 0x00
    unsigned char pad[0x2c];         // 0x04 - 0x2F
    ProcSkillCannonUnit *unit;       // 0x30
};

}
}

#endif
