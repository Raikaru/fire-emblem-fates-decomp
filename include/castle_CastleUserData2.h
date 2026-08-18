#ifndef FATES_CASTLE_CASTLE_USER_DATA2_H
#define FATES_CASTLE_CASTLE_USER_DATA2_H

namespace castle {
struct CastleUserData2 {
    unsigned char pad[0x46];
    unsigned char builtFlags[0x8e];
    const unsigned char* gemstoneNum;   // 0xd4
    const unsigned char* foodNum;       // 0xd8
    unsigned char gemstoneFound[2];     // 0xdc
    unsigned char foodFound[2];         // 0xde
    unsigned char pad2[0x11];           // 0xe0..0xf0
    unsigned char timeHour;             // 0xf1

    float GetTimeHour(void) const;
};
}

#endif
