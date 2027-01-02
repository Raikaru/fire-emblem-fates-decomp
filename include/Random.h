#ifndef FATES_RANDOM_H
#define FATES_RANDOM_H

struct Random {
    unsigned int state[5];

    Random(unsigned int seed) { Initialize(seed); }

    void Initialize(unsigned int seed);
    int GetValue(void);
    int GetValue(int max);
};

#endif
