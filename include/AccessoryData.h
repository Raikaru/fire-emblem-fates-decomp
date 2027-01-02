#ifndef FATES_ACCESSORYDATA_H
#define FATES_ACCESSORYDATA_H

struct AccessoryData {
    unsigned char unk00[2];
    unsigned char unk02;  // 0x02
    unsigned char unk03;  // 0x03

    static void Finalize(void) __attribute__((noinline, used));
};

#endif
