#ifndef FATES_FN_003D5FD0_H
#define FATES_FN_003D5FD0_H

struct UnitPool {
    unsigned char pad[0x131];
    unsigned char belong;    // 0x131
    static UnitPool* GetPlayer(void);
};

struct Unit {
    unsigned char pad[0x131];
    unsigned char belong;    // 0x131
    void SetPlayerBelong(void);
};

#endif // FATES_FN_003D5FD0_H
