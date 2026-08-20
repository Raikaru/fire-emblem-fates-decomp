#ifndef FATES_VPS_WAVE58_SORTIE_MENU_STRINGS_H
#define FATES_VPS_WAVE58_SORTIE_MENU_STRINGS_H

namespace Mess {
const char *Get(const char *) __attribute__((noinline));
}

namespace sortie {
namespace {

struct PropertyItem {
    const char *GetHelp(void) __attribute__((noinline, used));
    const char *GetName(void) __attribute__((noinline, used));
};

struct RelianceItem {
    const char *GetHelp(void) __attribute__((noinline, used));
    const char *GetName(void) __attribute__((noinline, used));
};

struct UnitSelectItem {
    const char *GetHelp(void) __attribute__((noinline, used));
    const char *GetName(void) __attribute__((noinline, used));
};

struct PositionChangeItem {
    const char *GetHelp(void) __attribute__((noinline, used));
    const char *GetName(void) __attribute__((noinline, used));
};

}
}

#endif
