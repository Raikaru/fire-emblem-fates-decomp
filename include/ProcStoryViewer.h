#ifndef FATES_PROC_STORY_VIEWER_H
#define FATES_PROC_STORY_VIEWER_H

struct ProcStoryViewer {
    unsigned char pad[0x220];
    int closeStart;

    void CloseStart(void);
};

#endif
