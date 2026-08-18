#ifndef FATES_STATE_MACHINE_H
#define FATES_STATE_MACHINE_H

struct IState;

struct StateMachine {
    virtual ~StateMachine();
    virtual void Tick();
    virtual void Delete(IState*);
    virtual void Clear();

    void* field_4;
    IState* field_8;
    void* field_c;
    void* field_10;
    int HasState(void) const __attribute__((noinline,used));
};

#endif
