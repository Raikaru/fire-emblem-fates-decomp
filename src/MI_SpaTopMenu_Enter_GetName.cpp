#pragma Otime
#include "MI_SpaTopMenu_Enter.h"

struct Mess {
    static const char *Get(const char *) __attribute__((noinline));
};

// Retail symbol: MI_SpaTopMenu_Enter::GetName(void)
const char *MI_SpaTopMenu_Enter::GetName(void) {
    return Mess::Get("MKID_SPA_\x93\xfc\x82\xe9");
}
