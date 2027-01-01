#ifndef FATES_CASTLE_CASTLE_USER_DATA_H
#define FATES_CASTLE_CASTLE_USER_DATA_H

namespace castle {
struct CastleUserData {
    unsigned char pad[0x46];            // 0x00
    unsigned char builtFlags[0x8e];     // 0x46
    const unsigned char* gemstoneNum;   // at 0xd4
    const unsigned char* foodNum;       // at 0xd8
    unsigned char gemstoneFound[2];     // at 0xdc
    unsigned char foodFound[2];         // at 0xde
    unsigned char pad2[0x11];           // 0xe0..0xf0
    unsigned char timeHour;             // at 0xf1

    float GetTimeHour(void) const;
    unsigned int GetFoodNum(int index) const;
    unsigned int GetGemstoneNum(int index) const;
    bool IsFoundFood(int index) const;
    bool IsFoundGemstone(int index) const;
    bool IsBuilt(short index) const;
    void SetBuilt(short index);
};
}

#endif
