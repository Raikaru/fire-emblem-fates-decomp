#ifndef FATES_CONSTRUCTORS_H
#define FATES_CONSTRUCTORS_H

#include "nn_pia_common_InetAddress.h"
#include "BindManager.h"
#include "nn_pia_transport_AttendanceTable.h"
#include "nn_pia_transport_Station.h"
#include "nn_pia_StationId.h"

namespace nn {
namespace gr {
namespace CTR {
struct Vertex {
    struct AttrConst {
        unsigned char value;
        AttrConst(void) __attribute__((noinline,used));
    };
};
}
}

struct Handle {
    unsigned int value;
    Handle(void) __attribute__((noinline,used));
};

namespace pia {

namespace transport {
struct LatencyEmulator {
    unsigned char padding[8];
    unsigned int field8;
    unsigned int field12;
    void Clear(void) __attribute__((noinline,used));
};
}
}

namespace ec {
namespace CTR {
struct Session {
    unsigned int value;
    Session(void) __attribute__((noinline,used));
};

struct ResultError;
struct TitleInfo;
struct ContentInfo;
struct DataTitle {
    long long value;
    DataTitle(void) __attribute__((noinline,used));
    ResultError Initialize(const TitleInfo &) const;
    ResultError FindContentInfos(ContentInfo *, const unsigned short *, unsigned int) const;
};
}
}

namespace nex {
struct Variant {
    union Value {
        bool boolean;
        double real;
        long long signedInteger;
        unsigned long long unsignedInteger;
    } value;
    unsigned char type;

    Variant(void) __attribute__((noinline,used));
    Variant(bool value) __attribute__((noinline,used));
    Variant(double value) __attribute__((noinline,used));
    Variant(long long value) __attribute__((noinline,used));
    Variant(unsigned long long value) __attribute__((noinline,used));
};
}
}

struct HandleEntity {
    unsigned int value;
    HandleEntity(void) __attribute__((noinline,used));
};

namespace UnitListMenu {
struct UnitListBaseMenu {
    struct Header {
        unsigned int value;
        Header(void) __attribute__((noinline,used));
    };
};
}

namespace nn {
namespace os {
namespace ipc {
struct Session {
    unsigned int value;
    Session(void) __attribute__((noinline,used));
};
}

struct Event {
    unsigned int value;
    Event(void) __attribute__((noinline,used));
};
}
}

#endif
