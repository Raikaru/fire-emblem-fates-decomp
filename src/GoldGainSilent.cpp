#include "fn_0035EA64.h"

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
