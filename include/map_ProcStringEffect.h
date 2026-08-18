#ifndef FATES_MAP_PROC_STRING_EFFECT_H
#define FATES_MAP_PROC_STRING_EFFECT_H

namespace map {
namespace {

struct ProcStringEffect {
    int IsFinished(void) const;

    unsigned char pad[0x40];  // 0x00 - 0x3F
    int time;                 // 0x40
};

}
}

#endif
