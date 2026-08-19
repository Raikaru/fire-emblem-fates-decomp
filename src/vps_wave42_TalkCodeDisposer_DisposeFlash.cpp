#pragma Otime
#include "vps_wave42_talk_viewer.h"

// TalkCodeDisposer::DisposeFlash(const wchar_t*,ProcTalkManager*)
void TalkCodeDisposer::DisposeFlash(const wchar_t *code, void *manager) {
    unsigned short index = *reinterpret_cast<const unsigned short *>(reinterpret_cast<const char *>(code) + 2);
    void *entry = *reinterpret_cast<void **>(reinterpret_cast<char *>(this) + (index << 2) + 4);
    unsigned int *vtable = *reinterpret_cast<unsigned int **>(entry);
    typedef void (*Method)(void *, const wchar_t *, void *);
    reinterpret_cast<Method>(vtable[1])(entry, code + 2, manager);
}
