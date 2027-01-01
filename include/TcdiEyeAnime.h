#ifndef FATES_TCDIEYEANIME_H
#define FATES_TCDIEYEANIME_H

struct ProcTalkManager;

struct TcdiEyeAnime {
    int Dispose(const wchar_t*, ProcTalkManager*);
    const wchar_t *Skip(const wchar_t *text) __attribute__((noinline, used));
};

#endif
