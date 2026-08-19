#ifndef FATES_PERSONALITY_H
#define FATES_PERSONALITY_H

struct Personality {
    unsigned char padding[0x0c];
    signed char enhanceCastle[8];
    static void Initialize(const void*, int);
    static Personality* Get(int);
    unsigned char GetEnhanceCastle(void) const __attribute__((noinline,used));
};

struct PersonalityInitData {
    const void* data;
    int count;
};

extern PersonalityInitData g_PersonalityInitData;

#endif
