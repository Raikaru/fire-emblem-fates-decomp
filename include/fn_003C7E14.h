#ifndef FATES_FN_003C7E14_H
#define FATES_FN_003C7E14_H

namespace {
struct ProcContentsMenu {
    unsigned char pad[0x38];
    unsigned char clerkVisible;
    void OpenDebug(void);
    void HideClerk(void);
    void ShowClerk(void);
};
}

#endif