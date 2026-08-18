#ifndef FATES_MAP_PROC_SEQUENCE38_H
#define FATES_MAP_PROC_SEQUENCE38_H

namespace map {
namespace {

struct ProcSequence {
    void SkipInputEnable(void);
    void SkipInputDisable(void);

    void *vtable;             // 0x00
    unsigned char pad[0x34];  // 0x04 - 0x37
    unsigned int flags;       // 0x38
};

}
}

#endif
