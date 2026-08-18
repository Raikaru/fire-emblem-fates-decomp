#ifndef FATES_WAVE62_DESTROY_TEMPLATES_H
#define FATES_WAVE62_DESTROY_TEMPLATES_H

namespace is {
namespace app {
namespace movie {
struct MovieThread;
}
}
}
namespace mw {
namespace mo {
namespace helper {
struct Player;
struct FsReader;
}
}
}
namespace anonymous_namespace {
struct NfpImpl;
}
namespace link {
namespace ec {
namespace management {
namespace anonymous_namespace {
struct ProcSequence;
}
}
namespace pcsroute {
namespace anonymous_namespace {
struct ProcSequence;
}
}
namespace purchase {
namespace anonymous_namespace {
struct ProcSelectItem;
struct ProcListContentSets;
}
}
}
namespace anonymous_namespace {
struct PiaLocalImpl;
struct NexGameServerImpl;
}
}
namespace castle {
namespace anonymous_namespace {
struct ProcDataStoreSendMsgCore;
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
