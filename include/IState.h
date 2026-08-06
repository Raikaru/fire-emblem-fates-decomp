#ifndef FATES_I_STATE_H
#define FATES_I_STATE_H

struct IState {
    void Enter(void);
    void Leave(void);
    void Tick(void);
};

#endif
