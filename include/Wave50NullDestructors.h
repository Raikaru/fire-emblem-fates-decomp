#ifndef FATES_WAVE50_NULL_DESTRUCTORS_H
#define FATES_WAVE50_NULL_DESTRUCTORS_H

namespace nn {
namespace os {
struct LightEvent;
}
namespace srv {
template <typename T>
struct EventNotificationHandlerBase {
    ~EventNotificationHandlerBase(void) __attribute__((noinline,used));
};
}
namespace nex {
template <typename T, typename U>
struct LogicalClockTmpl {
    ~LogicalClockTmpl(void) __attribute__((noinline,used));
};
}
}

namespace pead {
template <int N>
struct FixedSafeString {
    ~FixedSafeString(void) __attribute__((noinline,used));
};
struct Arena {
    ~Arena(void) __attribute__((noinline,used));
};
struct HeapMgr {
    ~HeapMgr(void) __attribute__((noinline,used));
};
}

namespace live2d {
struct LDObject {
    ~LDObject(void) __attribute__((noinline,used));
};
}

namespace link {
template <int N>
struct NexMultiUnitHeapSetting {
    ~NexMultiUnitHeapSetting(void) __attribute__((noinline,used));
};
}

#endif
