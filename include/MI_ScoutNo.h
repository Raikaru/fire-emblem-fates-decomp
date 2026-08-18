#ifndef FATES_MI_SCOUT_NO_H
#define FATES_MI_SCOUT_NO_H

// Menu item callbacks dispatched through the menu vtable. The slot order
// mirrors the virtuals the menu machinery installs; Call is at vtable +0x3c.
struct MI_ScoutNo {
    virtual void F0(void);
    virtual void F1(void);
    virtual void F2(void);
    virtual void F3(void);
    virtual void F4(void);
    virtual void F5(void);
    virtual void F6(void);
    virtual void F7(void);
    virtual void F8(void);
    virtual void F9(void);
    virtual void FA(void);
    virtual void FB(void);
    virtual void FC(void);
    virtual void FD(void);
    virtual void FE(void);
    virtual int Call(void);

    ~MI_ScoutNo(void);
    int ACall(void);
    int BCall(void);
};

#endif
