#ifndef FATES_JOB_H
#define FATES_JOB_H

struct Job {
    unsigned char pad00[0x3C];
    signed char movePower;        // 0x3C: Unit::GetDoubleMovePower

    static unsigned short Get(unsigned short id);
    int GetLimitLevel(void) const;
    bool IsHigh(void) const;
};

#endif
