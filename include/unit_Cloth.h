#ifndef FATES_UNIT_CLOTH_H
#define FATES_UNIT_CLOTH_H

struct Stream;

namespace unit {

struct Cloth {
    unsigned int value0;
    unsigned char accessories[4];  // 0x04: AccessoryData index, 0 for none

    void Clear(void);
    void Deserialize(Stream *stream);
    void Serialize(Stream *stream) const;
};

}

#endif
