#ifndef FATES_WAVE46_NULL_DESTRUCTORS_H
#define FATES_WAVE46_NULL_DESTRUCTORS_H

namespace nn {
namespace nex {
struct ZLibPlugin {
    ~ZLibPlugin(void) __attribute__((noinline,used));
};
struct InetAddress {
    ~InetAddress(void) __attribute__((noinline,used));
};
}
namespace ec {
namespace CTR {
namespace detail {
struct SessionHolder {
    ~SessionHolder(void) __attribute__((noinline,used));
};
}
}
}
namespace fs {
namespace CTR {
namespace MPCore {
namespace detail {
namespace RomFsArchive {
struct File {
    ~File(void) __attribute__((noinline,used));
};
struct Directory {
    ~Directory(void) __attribute__((noinline,used));
};
}
}
}
}
}
namespace boss {
struct PlayReport {
    ~PlayReport(void) __attribute__((noinline,used));
};
struct TaskAction {
    ~TaskAction(void) __attribute__((noinline,used));
};
}
}

#endif
