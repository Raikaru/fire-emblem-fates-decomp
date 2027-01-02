#ifndef FATES_JOB_H
#define FATES_JOB_H

struct Stream;

struct Job {
    unsigned char pad00[0x18];
    unsigned short id;            // 0x18
    unsigned char pad1A[0x1A];
    signed char limits[8];
    signed char movePower;        // 0x3C: Unit::GetDoubleMovePower

    static Job *Get(unsigned short id);
    static void SerializePointer(Stream *stream, const Job *job);
    int GetLimitLevel(void) const;
    bool IsHigh(void) const;
    bool IsFemale(void) const;
};

#endif
