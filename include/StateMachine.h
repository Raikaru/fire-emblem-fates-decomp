#ifndef FATES_STATEMACHINE_H
#define FATES_STATEMACHINE_H

struct IState;

struct StateMachine {
    virtual ~StateMachine();
    virtual void Tick();
    virtual void Delete(IState*);
    virtual void Clear();

    void* field_4;  // 0x04
    IState* field_8;  // 0x08
    void* field_c;  // 0x0C
    void* field_10;  // 0x10

    int HasState(void) const __attribute__((noinline, used));
};

#endif
