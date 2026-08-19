#include "ProcFormat.h"

#pragma Otime

struct Mess {
    static const wchar_t *Get(const char *) __attribute__((noinline));
};

struct CommonWaitMessage {
    static void Open(const wchar_t *) __attribute__((noinline));
};

// Retail symbol: ProcFormat::Begin(void)
void ProcFormat::Begin(void) {
    CommonWaitMessage::Open(Mess::Get("MID_EXT_FORMAT"));
}
