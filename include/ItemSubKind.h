#ifndef FATES_ITEM_SUB_KIND_H
#define FATES_ITEM_SUB_KIND_H

namespace Mess {
const wchar_t* Get(const char*) __attribute__((noinline,used));
}

struct ItemSubKind {
    unsigned char padding[8];
    const char* help;
    const wchar_t* GetHelp(void) const __attribute__((noinline,used));
};

#endif
