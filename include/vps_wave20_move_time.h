#ifndef FATES_VPS_WAVE20_MOVE_TIME_H
#define FATES_VPS_WAVE20_MOVE_TIME_H

namespace util {

#pragma Otime

struct MoveTime {
    unsigned char pad[4];
    float current;
    float end;

    bool Evaluate(float value) __attribute__((noinline,used));
};

}

#endif
