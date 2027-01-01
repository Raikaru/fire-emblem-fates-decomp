#ifndef FATES_MAP_PROC_SEQUENCE_H
#define FATES_MAP_PROC_SEQUENCE_H

namespace map {
namespace {

struct ProcSequence {
    void ClearSkipStatus(void);
    void SkipInputEnable(void);
    void SkipInputDisable(void);
    void *vtable;             // 0x00
    unsigned char pad[0x2C];  // 0x04 - 0x2F
    unsigned int flags;       // 0x30
};

}
}

#endif
