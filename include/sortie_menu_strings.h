#include "Mess.h"
#ifndef FATES_SORTIE_MENU_STRINGS_H
#define FATES_SORTIE_MENU_STRINGS_H


namespace sortie {
namespace {

struct PropertyItem {
    const wchar_t *GetHelp(void) __attribute__((noinline, used));
    const wchar_t *GetName(void) __attribute__((noinline, used));
};

struct RelianceItem {
    const wchar_t *GetHelp(void) __attribute__((noinline, used));
    const wchar_t *GetName(void) __attribute__((noinline, used));
};

struct UnitSelectItem {
    const wchar_t *GetHelp(void) __attribute__((noinline, used));
    const wchar_t *GetName(void) __attribute__((noinline, used));
};

struct PositionChangeItem {
    const wchar_t *GetHelp(void) __attribute__((noinline, used));
    const wchar_t *GetName(void) __attribute__((noinline, used));
};

}
}

#endif
