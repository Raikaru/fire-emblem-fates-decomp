#ifndef FATES_LIGHTSET_LIGHT_SET_H
#define FATES_LIGHTSET_LIGHT_SET_H

namespace lightset {
struct LightSet {
    unsigned char pad[0x8];
    int field8;
    int fieldc;
    unsigned char pad2[0x14-0x10];
    int field14;
    unsigned char pad3[0x40-0x18];
    int field40;

    bool IsExist(void) const;
};
}

#endif
