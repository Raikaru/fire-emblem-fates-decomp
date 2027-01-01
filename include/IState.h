#ifndef FATES_ISTATE_H
#define FATES_ISTATE_H

struct IState {
    enum Stat { StatNone = 0, StatActive = 1, StatEnd = 2 };

    unsigned char padding0[8];
    IState *next;
    unsigned char padding1[4];
    unsigned char type;
    unsigned char padding2;
    unsigned char flag;

    ~IState(void);
    void Enter(void);
    void Leave(void);
    void Tick(void);
    void SetStat(Stat);
};

#endif
