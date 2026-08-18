#ifndef FATES_WAVE75_CONSTRUCTORS_H
#define FATES_WAVE75_CONSTRUCTORS_H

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
struct StationId {
    unsigned int first;
    unsigned int second;
};

namespace common {
struct InetAddress {
    unsigned int address;
    unsigned short port;
    InetAddress(void) __attribute__((noinline,used));
};
}

namespace transport {
struct AttendanceTable {
    unsigned char padding[8];
    unsigned char cleanupFlag;
    void Finalize(void) __attribute__((noinline,used));
};

struct Station {
    unsigned char padding[0x18];
    nn::pia::StationId stationId;
    void SetStationId(nn::pia::StationId id)
        __attribute__((noinline,used));
};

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

struct DataTitle {
    long long value;
    DataTitle(void) __attribute__((noinline,used));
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

struct BindManager {
    unsigned int value;
    BindManager(void) __attribute__((noinline,used));
};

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
