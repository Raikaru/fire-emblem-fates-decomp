#ifndef FATES_POINTER_ACCESSORS_H
#define FATES_POINTER_ACCESSORS_H

#include "title_BaseMenuItem.h"
#include "MuseumListItem.h"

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

#endif
