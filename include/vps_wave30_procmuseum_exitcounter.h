#ifndef FATES_VPS_WAVE30_PROCMUSEUM_EXITCOUNTER_H
#define FATES_VPS_WAVE30_PROCMUSEUM_EXITCOUNTER_H

#pragma Otime

struct ExitCounterScene {
    virtual void Mount(void);
    virtual void Tick(void);
    virtual void Render(void);
    virtual void Setup(void);
};

struct ProcMuseum {
    unsigned char pad[0x64];
    ExitCounterScene *exitCounterScene;
    void ExitCounterScene(void);
};

#endif
