#ifndef FATES_PROC_CONTENTS_MENU_DECLS_H
#define FATES_PROC_CONTENTS_MENU_DECLS_H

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
