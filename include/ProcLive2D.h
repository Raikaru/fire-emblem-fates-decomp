#ifndef FATES_PROC_LIVE2D_H
#define FATES_PROC_LIVE2D_H

namespace Live2DVoice {
int IsPlay(void);
int IsReservePrepared(void);
}

struct ProcInst {
    void Next(void);
};

struct ProcLive2D {
    void VoiceWait(void);
    void WaitReliance(void);
    void SkinShipLeave(void);
};

#endif
