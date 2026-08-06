#ifndef FATES_PROC_INST_H
#define FATES_PROC_INST_H

struct ProcInst {
    void Tick(void);
    void Dispose(void);
    void Persistent(void);
};

#endif
