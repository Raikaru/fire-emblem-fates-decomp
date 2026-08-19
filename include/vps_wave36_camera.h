#ifndef FATES_VPS_WAVE36_CAMERA_H
#define FATES_VPS_WAVE36_CAMERA_H

namespace Sound {
void SEPlay(const char *) __attribute__((noinline));
}

struct ComebackCamera {
    void Enter(void) __attribute__((noinline,used));
};

#endif
