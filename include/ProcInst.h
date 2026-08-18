#ifndef FATES_PROC_INST_H
#define FATES_PROC_INST_H

struct ProcInst {
    unsigned char pad[0x2a];
    short waitFrame;

    void WaitFrame(int frames);
    ~ProcInst(void);
    void Tick(void);
    void Dispose(void);
    void Persistent(void);
};

#endif
