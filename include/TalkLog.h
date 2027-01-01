#ifndef FATES_TALKLOG_H
#define FATES_TALKLOG_H

struct TalkLog {
    virtual ~TalkLog(void) __attribute__((noinline));

    unsigned char pad04[0x4];
    unsigned short line[64][70];  // 0x08
    unsigned char pad2308[0x80];
    void *current;  // 0x2388

    static void Finalize(void) __attribute__((noinline, used));
    void *GetCurrent(void) __attribute__((noinline, used));
    int GetMaxLines(void);
    unsigned short *GetLine(int) __attribute__((noinline, used));
};

#endif
