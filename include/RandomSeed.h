#ifndef FATES_RANDOM_SEED_H
#define FATES_RANDOM_SEED_H

struct Stream;

struct RandomSeed {
    unsigned int values[4];

    void SetSeed(const RandomSeed* seed) __attribute__((noinline,used));
    void Deserialize(Stream* stream) __attribute__((noinline,used));
    void Serialize(Stream* stream) const __attribute__((noinline,used));
};

#endif
