#ifndef FATES_FADE_H
#define FATES_FADE_H

struct ProcInst;

struct Fade {
    enum Target { TARGET_0, TARGET_1 };  // values unknown
    enum Type { TYPE_0 };      // values unknown
    static bool IsBlackOut(Target);
    static bool IsActive(Target);
    static void BlackIn(int, Fade::Target);
    static void WaitBind(ProcInst*, Fade::Target);
    static void BlackOut(int, Fade::Target);
    static void WhiteOut(int, Fade::Target);
    static void WhiteIn(int, Fade::Target);
    static bool IsBlackOutAll(void);
    static void FadeIn(int, Target, Type) __attribute__((noinline));
    static void FadeOut(int, Target, Type) __attribute__((noinline));
};

#endif
