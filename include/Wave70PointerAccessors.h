#ifndef FATES_WAVE70_POINTER_ACCESSORS_H
#define FATES_WAVE70_POINTER_ACCESSORS_H

namespace anonymous_namespace {
struct EventDialogItem {
    unsigned char pad[0x38];
    char name[1];
    const char *GetName(void) __attribute__((noinline,used));
};
struct PrizeViewerItem {
    unsigned char pad[0x38];
    char name[1];
    const char *GetName(void) __attribute__((noinline,used));
};
}

namespace game {
namespace debug {
struct NameMenuItem {
    unsigned char pad[0x38];
    char name[1];
    const char *GetName(void) __attribute__((noinline,used));
};
}
}

namespace link {
namespace ec {
namespace management {
namespace anonymous_namespace {
namespace Menu {
struct MenuItem {
    unsigned char pad[0x38];
    char name[1];
    const char *GetName(void) __attribute__((noinline,used));
};
}
}
}
namespace play {
namespace anonymous_namespace {
namespace Menu {
struct MenuItem {
    unsigned char pad[0x38];
    char name[1];
    const char *GetName(void) __attribute__((noinline,used));
};
}
}
}
}
}

namespace title {
struct BaseMenuItem {
    unsigned char pad[0x38];
    char name[1];
    const char *GetName(void) __attribute__((noinline,used));
};
}

struct MuseumListItem {
    unsigned char pad[0x38];
    int onNumber;
    int *GetOnNumber(void) const __attribute__((noinline,used));
};

#endif
