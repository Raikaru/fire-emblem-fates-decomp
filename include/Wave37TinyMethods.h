#ifndef FATES_WAVE37_TINY_METHODS_H
#define FATES_WAVE37_TINY_METHODS_H

namespace nn {
namespace pia {

enum StationIndex {
    StationIndex_0
};
enum StationId {
    StationId_0
};

namespace common {
struct Log {
    unsigned int Write(unsigned int, const char *, ...);
};
}

namespace session {
struct ProcessHostMigrationJob {
    char unused[0x7f];
    unsigned char greetingStation;
    void ReceiveGreeting(StationIndex);
};

struct Mesh {
    enum EventType {
        EventType_0
    };
    char unused[0x38];
    void (*meshEventCallback)(EventType, StationId);
    void RegisterMeshEventCallback(void (*)(EventType, StationId));
    void UnregisterMeshEventCallback(void);
};
}
}
}

namespace nn {
namespace math {
struct VEC3;
}
}

namespace nw {
namespace math {
struct VEC3;
}
namespace eft {
struct EmitterInstance;
struct EmitterCalc {
    static EmitterInstance *CalcParticle(unsigned int *, EmitterInstance *, bool, nn::math::VEC3 *, float);
    static EmitterInstance *CalcChildParticle(unsigned int *, EmitterInstance *, bool, nn::math::VEC3 *, float);
};
}
}

#endif
