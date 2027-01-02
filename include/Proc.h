#ifndef FATES_PROC_H
#define FATES_PROC_H

struct ProcDesc;
struct ProcInst;

// Called for every running process, see Proc::Callback.
struct ProcCallback {
    virtual void Callback(ProcInst *) = 0;
};

struct Proc {
    static bool Callback(ProcCallback *);
    static ProcInst *FindByName(const char *name);
    static ProcInst *FindByDesc(const ProcDesc *desc);
    static void KillByName(const char *name);

    static void ResDelayBind(ProcInst*, bool);
};

#endif
