#include "map_trick_Data.h"

namespace map {
namespace SequenceHuman {
namespace {
struct ProcSequence;
}
}
}

// Target object whose +0x34 field stores the owning SequenceHuman ProcSequence.
struct CannonTarget {
    unsigned char pad[0x34];            // 0x00 - 0x33
    map::SequenceHuman::ProcSequence* owner;  // 0x34
};

// Global root object at retail 0x006D7B90; +0x14 points at the cannon target.
struct CannonRoot {
    unsigned char pad[0x14];            // 0x00 - 0x13
    CannonTarget* cannon;               // 0x14
};

extern CannonRoot g_CannonRoot;  // retail 0x006D7B90

namespace map {
namespace SequenceHuman {
namespace {

struct ProcSequence {
    void SetCannon(const trick::Data* data);
};

}
}
}

namespace map {
namespace SequenceHuman {
namespace {

__attribute__((used))
void ProcSequence::SetCannon(const trick::Data* /*data*/) {
    if (g_CannonRoot.cannon != 0) {
        g_CannonRoot.cannon->owner = this;
    }
}

}
}
}
