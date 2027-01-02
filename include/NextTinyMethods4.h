#ifndef FATES_NEXT_TINY_METHODS4_H
#define FATES_NEXT_TINY_METHODS4_H

#include "FrameManager.h"

namespace castle {
namespace cut {
struct HelpItem {
    unsigned int value0;
    unsigned int value4;
    HelpItem(void) __attribute__((noinline,used));
    ~HelpItem(void);
    void Set(FrameManager::IconType, const wchar_t *);
};
}
struct JoinPersonList_t {
    unsigned int padding[6];
    unsigned int value18;
    JoinPersonList_t(void) __attribute__((noinline,used));
};

struct BirthdayPersonList_t {
    unsigned int padding[3];
    unsigned int valuec;
    BirthdayPersonList_t(void) __attribute__((noinline,used));
};
}

namespace link {
struct BossDataStoreHistoryList {
    unsigned char padding[0x1a0];
    unsigned int value1a0;
    BossDataStoreHistoryList(void) __attribute__((noinline,used));
};

namespace ec {
namespace purchase {
struct Button {
    unsigned char padding[0x6a];
    unsigned char value6a;
    void OnOtherTrigger(void) __attribute__((noinline,used));
};
}
}
}

#endif
