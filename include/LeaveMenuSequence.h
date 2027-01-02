#ifndef FATES_LEAVEMENUSEQUENCE_H
#define FATES_LEAVEMENUSEQUENCE_H

struct ProcInst;
struct Unit;

struct LeaveMenuSequence {
    static void CreateSeqBind(ProcInst *, Unit *);
    void Exit(void);
    void CreateMenu(void);

    void Start(void);
    void ConfirmRegisterSupport(void);
    void ExecuteLeaveUnit(void);
};

#endif
