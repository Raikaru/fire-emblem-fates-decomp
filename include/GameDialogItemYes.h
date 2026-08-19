#ifndef FATES_GAME_DIALOG_ITEM_YES_H
#define FATES_GAME_DIALOG_ITEM_YES_H

struct GameDialogItemYes {
    ~GameDialogItemYes(void);
    int ACall(void);
    int BCall(void);
    const char *GetName(void) __attribute__((noinline));
};

#endif
