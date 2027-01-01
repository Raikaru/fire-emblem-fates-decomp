#ifndef FATES_CONSTANT_METHODS_2_H
#define FATES_CONSTANT_METHODS_2_H

namespace live2d {
struct AMotion {
    int getDurationMSec(void) __attribute__((noinline,used));
};
}

struct IActionState {
    int GetAnim(void) const __attribute__((noinline,used));
};

#endif
