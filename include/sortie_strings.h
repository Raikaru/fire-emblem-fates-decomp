#include "Mess.h"
#ifndef FATES_SORTIE_STRINGS_H
#define FATES_SORTIE_STRINGS_H

#include "sortie_skill_CommonMenuItem.h"
#include "sortie_Sequence.h"


namespace GameFontHelper {
namespace EquipSkill {
int GetMaxWidth(void) __attribute__((noinline));
}
}

namespace sortie {
namespace {

struct SaveItem {
    const wchar_t *GetHelp(void) __attribute__((noinline, used));
    const wchar_t *GetName(void) __attribute__((noinline, used));
};

struct SkillItem {
    const wchar_t *GetHelp(void) __attribute__((noinline, used));
    const wchar_t *GetName(void) __attribute__((noinline, used));
};

struct TakeOffItem {
    const wchar_t *GetName(void) __attribute__((noinline, used));
};

struct SortItem {
    const wchar_t *GetName(void) __attribute__((noinline, used));
};

struct EquipItem {
    const wchar_t *GetName(void) __attribute__((noinline, used));
};

struct TradeItem {
    const wchar_t *GetHelp(void) __attribute__((noinline, used));
    const wchar_t *GetName(void) __attribute__((noinline, used));
};

struct ReciveItem {
    const wchar_t *GetName(void) __attribute__((noinline, used));
};

struct IntegrateItem {
    const wchar_t *GetName(void) __attribute__((noinline, used));
};

struct UseItem {
    const wchar_t *GetName(void) __attribute__((noinline, used));
};

struct StoreItem {
    const wchar_t *GetHelp(void) __attribute__((noinline, used));
    const wchar_t *GetName(void) __attribute__((noinline, used));
};

struct EntrustItem {
    const wchar_t *GetHelp(void) __attribute__((noinline, used));
    const wchar_t *GetName(void) __attribute__((noinline, used));
};

struct PropertyItem {
    const wchar_t *GetHelp(void) __attribute__((noinline, used));
    const wchar_t *GetName(void) __attribute__((noinline, used));
};

struct SkillSubMenuItem {
    int BuildW(void) __attribute__((noinline, used));
};

struct PropertySubMenuItem {
    int BuildW(void) __attribute__((noinline, used));
};

struct UnitSelectSubMenuItem {
    int BuildW(void) __attribute__((noinline, used));
};

struct UnitSelectWholeMenuItem {
    int BuildW(void) __attribute__((noinline, used));
};

}
namespace util {
const wchar_t *GetBackDialogMessage(void) __attribute__((noinline, used));
}
}

#endif
