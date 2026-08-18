#ifndef FATES_TALK_LOG_H
#define FATES_TALK_LOG_H

struct TalkLog {
    unsigned char padding[0x2388];
    void *current;

    void *GetCurrent(void) __attribute__((noinline,used));
    int GetMaxLines(void);
};

#endif
