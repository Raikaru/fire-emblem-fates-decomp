#ifndef FATES_VPS_WAVE51_SYSTEM_MESSAGE_CALLER_H
#define FATES_VPS_WAVE51_SYSTEM_MESSAGE_CALLER_H

namespace Fade {
enum Target { Target0 = 0 };
enum Type { Type0 = 0 };
void FadeIn(int, Target, Type) __attribute__((noinline));
void FadeOut(int, Target, Type) __attribute__((noinline));
}

struct SystemMessageCaller {
    unsigned char padding[0x30];
    void *message;
    unsigned char visible;

    void MessageClose(void) __attribute__((noinline));
    void FadeIn(void) __attribute__((noinline));
    void FadeOut(void) __attribute__((noinline));
};

#endif
