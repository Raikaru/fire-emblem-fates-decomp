#ifndef FATES_RANDOM_H
#define FATES_RANDOM_H

struct Random {
    // The three generators the game keeps, each with its own sequence.
    enum Type {
        TYPE_SYSTEM,  // what RandomGetSystem reads; also poses, greetings and camera angles
        TYPE_GAME,    // what RandomGetGame reads; also hits, skills and new units
        TYPE_SPOT,    // read by Spot::UpdateMob and spot::Data::MobCombat
        TYPE_MAX
    };

    unsigned int state[4];

    Random() {}
    Random(unsigned int seed) { Initialize(seed); }

    void Initialize(unsigned int seed);
    int GetValue(void);
    int GetValue(int max);

    static Random s_instances[TYPE_MAX];
};

#endif
