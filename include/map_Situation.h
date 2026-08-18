#ifndef FATES_MAP_SITUATION_H
#define FATES_MAP_SITUATION_H

namespace map {

struct Situation {
    bool IsValidLinkExchange(void) const;
    void ResetRestTime(void);

    unsigned char pad[0x04];   // 0x00 - 0x03
    unsigned int flags;        // 0x04
    unsigned char pad2[0x20];  // 0x08 - 0x27
    unsigned int restTime;     // 0x28
};

}

#endif
