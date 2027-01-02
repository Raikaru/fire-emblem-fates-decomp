#ifndef FATES_LEAVEMENUSEQUENCE_H
#define FATES_LEAVEMENUSEQUENCE_H

struct LeaveMenuSequence {
    void Exit(void);
    void CreateMenu(void);

    void Start(void);
    void ConfirmRegisterSupport(void);
    void ExecuteLeaveUnit(void);
};

#endif
