#ifndef FATES_TOGGLE_BUTTON_H
#define FATES_TOGGLE_BUTTON_H

struct ToggleButton {
    enum STATE {
        state_none = -1,
        state_0 = 0,
        state_1 = 1,
        state_2 = 2,
        state_3 = 3,
        state_4 = 4,
    };

    virtual ~ToggleButton(void);
    virtual void Draw(void);
    virtual STATE NextState(STATE) __attribute__((noinline,used));
    virtual STATE BeforeState(STATE) __attribute__((noinline,used));
    virtual void OnToggle(void);
    virtual void OnEnable(void);
    virtual void OnTrigger(void);

    signed char state;           // 0x04
    unsigned char pad05[0x0f];
    int field14;                 // 0x14
    unsigned char pad18[0x1c];
    short u[5];                  // 0x34
    short v[5];                  // 0x3e
    unsigned char pad48[4];
    void *field4c;               // 0x4c
    unsigned char field50;       // 0x50
    unsigned char pad51[0x7f];

    void Tick(void);
    void SetU(unsigned short value, STATE state) __attribute__((noinline,used));
};

#endif
