#ifndef FATES_NN_OS_THREAD_H
#define FATES_NN_OS_THREAD_H

namespace Backup {
namespace anonymous_namespace {
struct Controller;
}
}

namespace nn {
namespace os {
struct Thread {
    struct TypeInfo {
        template <typename T>
        static void Destroy(void*) __attribute__((noinline,used));
    };
};
}
}

#endif
