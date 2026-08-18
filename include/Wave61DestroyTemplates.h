#ifndef FATES_WAVE61_DESTROY_TEMPLATES_H
#define FATES_WAVE61_DESTROY_TEMPLATES_H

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
