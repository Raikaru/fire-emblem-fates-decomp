#ifndef FATES_VPS_WAVE31_STRUCTFILE_DTOR_H
#define FATES_VPS_WAVE31_STRUCTFILE_DTOR_H

struct FileBase {
    void Free(void);
};

extern "C" void *_ZTV10StructFile[];
extern void operator delete(void *);

#endif
