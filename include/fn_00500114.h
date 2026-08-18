#pragma once

// Retail symbol: Sound::MEPlay(const char*, int)
struct Sound {
    static void MEPlay(const char *name, int arg);
};

namespace GrowSound {
struct SE {
    void WeaponLevelUp(void);
};
}
