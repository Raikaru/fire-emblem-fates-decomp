#ifndef FATES_CMVM_H
#define FATES_CMVM_H

namespace cmvm {
struct CmContext;

// A script command: registers a native function under a name.
struct CmCFunction {
    unsigned int unk00;
    void *function;               // 0x04
    unsigned char unk08;

    CmCFunction(const char *name, void *function, unsigned char unk08);
};
}

#endif
