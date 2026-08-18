#ifndef FATES_PROC_NOTICE_MESSAGE_H
#define FATES_PROC_NOTICE_MESSAGE_H

struct ProcInst {
    unsigned char pad[0x88];
    void WaitMSec(int msec);
};

struct ProcNoticeMessage : ProcInst {
    unsigned int time88;

    void Tick_Showing(void);
    void Tick_FadeIn(void);
    void Tick_FadeOut(void);
    void Draw(void);
};

#endif
