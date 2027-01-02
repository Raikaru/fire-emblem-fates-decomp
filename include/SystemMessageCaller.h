#ifndef FATES_SYSTEM_MESSAGE_CALLER_H
#define FATES_SYSTEM_MESSAGE_CALLER_H

#include "Fade.h"

struct SystemMessageCaller {
    unsigned char padding[0x30];
    void *message;
    unsigned char visible;

    void MessageClose(void) __attribute__((noinline));
    void FadeIn(void) __attribute__((noinline));
    void FadeOut(void) __attribute__((noinline));

    bool FadeIsWait(void);
    bool MessageIsWait(void);
};

#endif
