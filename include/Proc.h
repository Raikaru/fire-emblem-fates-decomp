#ifndef FATES_PROC_H
#define FATES_PROC_H

struct ProcDesc;
struct ProcInst;

struct Proc {
    static ProcInst *FindByName(const char *name);
    static ProcInst *FindByDesc(const ProcDesc *desc);
    static void KillByName(const char *name);

    static void ResDelayBind(ProcInst*, bool);
};

#endif
