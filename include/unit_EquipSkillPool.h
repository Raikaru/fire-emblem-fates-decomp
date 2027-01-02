#ifndef FATES_UNIT_EQUIPSKILLPOOL_H
#define FATES_UNIT_EQUIPSKILLPOOL_H

struct Stream;

namespace unit {

struct EquipSkillPool {
    unsigned char bits[20];       // 0x00: one bit per equip skill

    void Deserialize(Stream *stream);
    void Serialize(Stream *stream) const;
};

}

#endif
