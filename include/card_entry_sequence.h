#ifndef FATES_CARD_ENTRY_SEQUENCE_H
#define FATES_CARD_ENTRY_SEQUENCE_H

#include "CardEntrySequence_CommonMenuItem.h"

namespace CardEntrySequence {
namespace anonymous_namespace {
struct ProcSequence {
    void BeginMenu(void) __attribute__((noinline));
};


struct DecideMenuItem {
    void CreateDialog(void) __attribute__((noinline));
    int ACall(void) __attribute__((noinline));
};
}
}

#endif
