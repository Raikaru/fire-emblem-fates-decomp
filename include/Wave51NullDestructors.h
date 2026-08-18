#ifndef FATES_WAVE51_NULL_DESTRUCTORS_H
#define FATES_WAVE51_NULL_DESTRUCTORS_H

namespace nn {
namespace os {
struct CriticalSection;
namespace LockPolicy {
template <typename T>
struct Object;
}
}
namespace fnd {
template <typename T>
struct ExpHeapTemplate {
    struct Allocator {
        ~Allocator(void) __attribute__((noinline,used));
    };
};
}
}

#endif
