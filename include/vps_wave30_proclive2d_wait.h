#ifndef FATES_VPS_WAVE30_PROCLIVE2D_WAIT_H
#define FATES_VPS_WAVE30_PROCLIVE2D_WAIT_H

#pragma Otime

struct ProcInst {
    void Next(void);
};

struct ProcLive2D {
    unsigned char padding[0x2c0];
    int waitFrame;

    void AfterFinishVoiceWait(void);
};

extern int g_DeltaFrame;

#endif
