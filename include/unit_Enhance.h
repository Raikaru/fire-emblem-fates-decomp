#ifndef FATES_UNIT_ENHANCE_H
#define FATES_UNIT_ENHANCE_H

#include "Capability.h"

struct Stream;

namespace unit {

struct Enhance {
    unsigned char flags[7];       // 0x00
    signed char unk07[8];         // 0x07: one per Capability::Type
    signed char unk0F[8];         // 0x0F: one per Capability::Type

    void MergeWeakness(Capability::Type type, int value);
    void SetFlag(int index) { flags[index >> 3] |= 1 << (index & 7); }
    void Deserialize(Stream *stream);
    void Serialize(Stream *stream) const;
};

}

#endif
