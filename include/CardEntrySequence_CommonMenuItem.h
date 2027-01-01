#ifndef FATES_CARDENTRYSEQUENCE_COMMONMENUITEM_H
#define FATES_CARDENTRYSEQUENCE_COMMONMENUITEM_H

namespace CardEntrySequence {
namespace anonymous_namespace {
struct CommonMenuItem {
    unsigned char pad[0xc];
    void *menu;

    void *GetMenu(void) __attribute__((noinline,used));
    void CreateDialog(void) __attribute__((noinline));
    int StartCall(void) __attribute__((noinline));
};
}
}

#endif
