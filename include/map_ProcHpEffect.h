#ifndef FATES_MAP_PROC_HP_EFFECT_H
#define FATES_MAP_PROC_HP_EFFECT_H

namespace map {
namespace SequenceHelper {
namespace {

struct ProcHpEffect {
    void ClearSkipStatus(void);
    void SkipInputEnable(void);
    void SkipInputDisable(void);

    void *vtable;             // 0x00
    unsigned char pad[0x40];  // 0x04 - 0x43
    unsigned int flags;       // 0x44
};

}
}
}

#endif
