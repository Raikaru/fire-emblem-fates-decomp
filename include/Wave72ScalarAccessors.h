#ifndef FATES_WAVE72_SCALAR_ACCESSORS_H
#define FATES_WAVE72_SCALAR_ACCESSORS_H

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

struct FrameManager {
    struct LayoutItemText {
        unsigned char pad[0x30];
        int positionX;
        int GetPositionX(void) const __attribute__((noinline,used));
    };
    struct LayoutItemIconText {
        unsigned char pad[0x10];
        int positionX;
        int GetPositionX(void) const __attribute__((noinline,used));
    };
};

namespace nn {
namespace nex {
struct ResultRange {
    unsigned char pad[0x08];
    int offset;
    int GetOffset(void) const __attribute__((noinline,used));
};
}
namespace snd {
namespace CTR {
struct VoiceImpl {
    unsigned char pad[0x08];
    unsigned int playPosition;
    unsigned int GetPlayPosition(void) const __attribute__((noinline,used));
};
}
}
}

namespace nw {
namespace snd {
namespace internal {
struct MemoryFileStream {
    unsigned char pad[0x18];
    unsigned int size;
    unsigned int position;
    unsigned int Tell(void) const __attribute__((noinline,used));
    unsigned int GetSize(void) const __attribute__((noinline,used));
};
}
}
}

#endif
