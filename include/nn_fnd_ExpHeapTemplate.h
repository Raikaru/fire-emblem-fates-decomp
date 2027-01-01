#ifndef FATES_NN_FND_EXP_HEAP_TEMPLATE_H
#define FATES_NN_FND_EXP_HEAP_TEMPLATE_H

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
