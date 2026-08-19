#ifndef FATES_VPS_WAVE45_CARD_ENTRY_SEQUENCE_H
#define FATES_VPS_WAVE45_CARD_ENTRY_SEQUENCE_H

namespace CardEntrySequence {
namespace anonymous_namespace {
struct ProcSequence {
    void BeginMenu(void) __attribute__((noinline));
};

struct CommonMenuItem {
    void CreateDialog(void) __attribute__((noinline));
    int StartCall(void) __attribute__((noinline));
};

struct DecideMenuItem {
    void CreateDialog(void) __attribute__((noinline));
    int ACall(void) __attribute__((noinline));
};
}
}

#endif
