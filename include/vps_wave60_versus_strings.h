#ifndef FATES_VPS_WAVE60_VERSUS_STRINGS_H
#define FATES_VPS_WAVE60_VERSUS_STRINGS_H

namespace Mess {
const char *Get(const char *) __attribute__((noinline));
}

namespace versus {
namespace TeamSelectMenu {
namespace c00 {
struct CreateItem {
    const char *GetName(void) __attribute__((noinline, used));
};
}
namespace c01 {
struct DeleteItem {
    const char *GetName(void) __attribute__((noinline, used));
};
}
namespace c02 {
struct ViewItem {
    const char *GetName(void) __attribute__((noinline, used));
};
}
}
namespace SequenceRuleEdit {
namespace c03 {
struct EditEternal {
    const char *GetHelp(void) __attribute__((noinline, used));
};
}
namespace c04 {
struct EditEternal {
    const char *GetName(void) __attribute__((noinline, used));
};
}
namespace c05 {
struct EditHandicap {
    const char *GetHelp(void) __attribute__((noinline, used));
};
}
namespace c06 {
struct EditHandicap {
    const char *GetName(void) __attribute__((noinline, used));
};
}
namespace c07 {
struct EditTimeLimit {
    const char *GetHelp(void) __attribute__((noinline, used));
};
}
namespace c08 {
struct EditTimeLimit {
    const char *GetName(void) __attribute__((noinline, used));
};
}
namespace c09 {
struct EditDisposRandom {
    const char *GetHelp(void) __attribute__((noinline, used));
};
}
namespace c10 {
struct EditDisposRandom {
    const char *GetName(void) __attribute__((noinline, used));
};
}
namespace c11 {
struct EditMap {
    const char *GetHelp(void) __attribute__((noinline, used));
};
}
namespace c12 {
struct EditMap {
    const char *GetName(void) __attribute__((noinline, used));
};
}
}
}

#endif

