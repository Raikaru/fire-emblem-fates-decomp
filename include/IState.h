#ifndef FATES_I_STATE_H
#define FATES_I_STATE_H

struct IState {
    ~IState(void);
    void Enter(void);
    void Leave(void);
    void Tick(void);
    enum Stat { StatNone = 0, StatActive = 1, StatEnd = 2 };
    void SetStat(Stat);
};

#endif

