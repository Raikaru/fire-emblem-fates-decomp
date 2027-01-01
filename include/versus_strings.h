#include "Mess.h"
#ifndef FATES_VERSUS_STRINGS_H
#define FATES_VERSUS_STRINGS_H


namespace versus {
namespace TeamSelectMenu {
namespace c00 {
struct CreateItem {
    const wchar_t *GetName(void) __attribute__((noinline, used));
};
}
namespace c01 {
struct DeleteItem {
    const wchar_t *GetName(void) __attribute__((noinline, used));
};
}
namespace c02 {
struct ViewItem {
    const wchar_t *GetName(void) __attribute__((noinline, used));
};
}
}
namespace SequenceRuleEdit {
namespace c03 {
struct EditEternal {
    const wchar_t *GetHelp(void) __attribute__((noinline, used));
};
}
namespace c04 {
struct EditEternal {
    const wchar_t *GetName(void) __attribute__((noinline, used));
};
}
namespace c05 {
struct EditHandicap {
    const wchar_t *GetHelp(void) __attribute__((noinline, used));
};
}
namespace c06 {
struct EditHandicap {
    const wchar_t *GetName(void) __attribute__((noinline, used));
};
}
namespace c07 {
struct EditTimeLimit {
    const wchar_t *GetHelp(void) __attribute__((noinline, used));
};
}
namespace c08 {
struct EditTimeLimit {
    const wchar_t *GetName(void) __attribute__((noinline, used));
};
}
namespace c09 {
struct EditDisposRandom {
    const wchar_t *GetHelp(void) __attribute__((noinline, used));
};
}
namespace c10 {
struct EditDisposRandom {
    const wchar_t *GetName(void) __attribute__((noinline, used));
};
}
namespace c11 {
struct EditMap {
    const wchar_t *GetHelp(void) __attribute__((noinline, used));
};
}
namespace c12 {
struct EditMap {
    const wchar_t *GetName(void) __attribute__((noinline, used));
};
}
}
}

#endif
