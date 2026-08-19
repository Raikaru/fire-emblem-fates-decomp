#ifndef FATES_VPS_WAVE31_STRUCTNODE_DTOR_H
#define FATES_VPS_WAVE31_STRUCTNODE_DTOR_H

struct FileBase {
    void Free(void);
};

extern "C" void *_ZTV10StructNode[];
extern void operator delete(void *);

#endif
