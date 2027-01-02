#ifndef FATES_PROC_STORY_VIEWER_H
#define FATES_PROC_STORY_VIEWER_H

#include "ProcInst.h"

struct ProcStoryViewer : ProcInst {
    unsigned char pad30[0x220 - 0x30];
    int closeStart;

    // The script establishes these three virtual slots. Their retail names
    // are not available in StackTrace; keep the slot names until recovered.
    virtual void unk14(void);
    virtual void unk18(void);
    virtual void unk1C(void);

    void Setup(void);
    void WaitLoad(void);
    void UpdateButton(void);
    void CloseStart(void);
};

#endif
