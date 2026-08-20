#ifndef FATES_VPS_WAVE59_SORTIE_STRINGS_H
#define FATES_VPS_WAVE59_SORTIE_STRINGS_H

namespace Mess {
const char *Get(const char *) __attribute__((noinline));
}

namespace GameFontHelper {
namespace EquipSkill {
int GetMaxWidth(void) __attribute__((noinline));
}
}

namespace sortie {
namespace {

struct SaveItem {
    const char *GetHelp(void) __attribute__((noinline, used));
    const char *GetName(void) __attribute__((noinline, used));
};

struct SkillItem {
    const char *GetHelp(void) __attribute__((noinline, used));
    const char *GetName(void) __attribute__((noinline, used));
};

struct TakeOffItem {
    const char *GetName(void) __attribute__((noinline, used));
};

struct SortItem {
    const char *GetName(void) __attribute__((noinline, used));
};

struct EquipItem {
    const char *GetName(void) __attribute__((noinline, used));
};

struct TradeItem {
    const char *GetHelp(void) __attribute__((noinline, used));
    const char *GetName(void) __attribute__((noinline, used));
};

struct ReciveItem {
    const char *GetName(void) __attribute__((noinline, used));
};

struct IntegrateItem {
    const char *GetName(void) __attribute__((noinline, used));
};

struct UseItem {
    const char *GetName(void) __attribute__((noinline, used));
};

struct StoreItem {
    const char *GetHelp(void) __attribute__((noinline, used));
    const char *GetName(void) __attribute__((noinline, used));
};

struct EntrustItem {
    const char *GetHelp(void) __attribute__((noinline, used));
    const char *GetName(void) __attribute__((noinline, used));
};

struct PropertyItem {
    const char *GetHelp(void) __attribute__((noinline, used));
    const char *GetName(void) __attribute__((noinline, used));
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
const char *GetBackDialogMessage(void) __attribute__((noinline, used));
}
namespace skill {
struct CommonMenuItem {
    int BuildW(void) __attribute__((noinline, used));
};
}
struct Sequence {
    static void Decide(void) __attribute__((noinline, used));
    static int IsDecide(void) __attribute__((noinline, used));
};
}

#endif

