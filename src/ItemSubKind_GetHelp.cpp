#include "ItemSubKind.h"

#pragma Otime
const wchar_t* ItemSubKind::GetHelp(void) const {
    const char* key = this->help;
    if (key == 0) {
        return 0;
    }
    return Mess::Get(key);
}
