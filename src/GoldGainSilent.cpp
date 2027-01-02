#include "cmvm.h"
#include "Force.h"

namespace map {
namespace SequenceHelper {
void GoldGainSilent(Force::Type type, int amount);
}
}

namespace {
__attribute__((used))
void GoldGainSilent(cmvm::CmContext* /*context*/, int type, int amount) {
    map::SequenceHelper::GoldGainSilent(static_cast<Force::Type>(type & 0xff), amount);
}
}
