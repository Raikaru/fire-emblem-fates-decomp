#ifndef FATES_NN_OS_THREAD_H
#define FATES_NN_OS_THREAD_H

namespace Backup {
namespace anonymous_namespace {
struct Controller;
}
}

namespace nn {
namespace fnd { struct TimeSpan; }
namespace os {
struct Thread {
    static void SleepImpl(fnd::TimeSpan);
    struct TypeInfo {
        template <typename T>
        static void Destroy(void*) __attribute__((noinline,used));
    };
};
}
}

#endif
