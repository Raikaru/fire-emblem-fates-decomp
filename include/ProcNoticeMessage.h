#ifndef FATES_PROC_NOTICE_MESSAGE_H
#define FATES_PROC_NOTICE_MESSAGE_H

#include "ProcInst.h"

struct ProcNoticeMessage : ProcInst {
    unsigned char pad30[0x88 - 0x30];
    int showMSec;                // 0x88: WaitMSec argument in Tick_Showing

    virtual ~ProcNoticeMessage(void);
    virtual void Persistent(void);

    void Tick_Showing(void);
    void Tick_FadeIn(void);
    void Tick_FadeOut(void);
    void Draw(void);
};

#endif
