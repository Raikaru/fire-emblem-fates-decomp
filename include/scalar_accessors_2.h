#ifndef FATES_SCALAR_ACCESSORS_2_H
#define FATES_SCALAR_ACCESSORS_2_H

#include "nn_snd_CTR_VoiceImpl.h"
#include "nw_snd_internal_MemoryFileStream.h"
#include "nn_nex_ResultRange.h"

struct MI_FoodMenuBase {
    unsigned char pad[0x38];
    void *foodData;
    void *GetFoodData(void) __attribute__((noinline,used));
};

namespace anonymous_namespace {
struct CharacterCategoryMenuItem {
    unsigned char pad[0x3c];
    const char *name;
    const char *GetName(void) __attribute__((noinline,used));
};
}

namespace link {
namespace match {
namespace anonymous_namespace {
struct FriendListMenu {
    struct MenuItem {
        unsigned char pad[0x38];
        const char *name;
        const char *GetName(void) __attribute__((noinline,used));
    };
};
}
}
}

namespace castle {
namespace anonymous_namespace {
struct FriendListMenu {
    struct FriendListMenuItem {
        unsigned char pad[0x38];
        const char *name;
        const char *GetName(void) __attribute__((noinline,used));
    };
};
}
}

namespace live2d {
struct Array {
    unsigned char pad[0x10];
    int length;
    int size(void) __attribute__((noinline,used));
};
}

namespace sortie {
namespace property {
struct PoolMenuItem {
    unsigned char pad[0x3c];
    void *unit;
    void *GetUnit(void) __attribute__((noinline,used));
};
}
}

struct TalkIcon {
    unsigned char pad[0x28];
    int width;
    int GetWidth(void) __attribute__((noinline,used));
};

#endif
