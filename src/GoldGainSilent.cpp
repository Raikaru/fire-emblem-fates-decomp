#include "cmvm.h"

enum Force {
    Force_Ally = 0,
    Force_Enemy = 1,
    Force_Other = 2,
};

namespace map {
namespace SequenceHelper {
void GoldGainSilentImpl(Force type, int amount);
namespace {
void GoldGainSilent(cmvm::CmContext* context, int type, int amount);
}
}
}

namespace map {
namespace SequenceHelper {
namespace {
__attribute__((used))
void GoldGainSilent(cmvm::CmContext* /*context*/, int type, int amount) {
    GoldGainSilentImpl(static_cast<Force>(type & 0xff), amount);
}
}
}
}
