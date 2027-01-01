#ifndef FATES_UNIT_EQUIPSKILLPOOL_H
#define FATES_UNIT_EQUIPSKILLPOOL_H

namespace unit {

struct EquipSkillPool {
    unsigned char bits[20];       // 0x00: one bit per equip skill
};

}

#endif
