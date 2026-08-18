#ifndef FATES_CAPABILITY_H
#define FATES_CAPABILITY_H

namespace Mess {
const wchar_t* Get(const char* id) __attribute__((noinline,used));
}

struct Capability {
    enum Type {
        TYPE_0,
        TYPE_1,
        TYPE_2,
        TYPE_3,
        TYPE_4,
        TYPE_5,
        TYPE_6,
        TYPE_7,
    };

    static const wchar_t* GetName(int type) __attribute__((noinline,used));
};

extern const char* const g_CapabilityNames[];

#endif
