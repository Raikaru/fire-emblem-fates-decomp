#pragma Otime
#include "Mess.h"


namespace {
struct ConfigItem { unsigned char pad[0x34]; unsigned int flags; int GetSplitWindowType(); };

__attribute__((used)) int ConfigItem::GetSplitWindowType() {
    return (flags & 2) ? 2 : 0;
}
}
