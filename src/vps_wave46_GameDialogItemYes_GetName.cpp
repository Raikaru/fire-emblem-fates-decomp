#pragma Otime
#include "GameDialogItemYes.h"

struct Mess {
    static const char *Get(const char *) __attribute__((noinline));
};

// GameDialogItemYes::GetName(void)
const char *GameDialogItemYes::GetName(void) {
    return Mess::Get("MID_MENU_\x82\xcd\x82\xa2");
}
