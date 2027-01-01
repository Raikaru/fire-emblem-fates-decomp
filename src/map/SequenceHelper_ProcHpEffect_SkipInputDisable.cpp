#include "map_ProcHpEffect.h"

namespace map {
namespace SequenceHelper {
namespace {

__attribute__((used))
void ProcHpEffect::SkipInputDisable(void) {
    flags &= ~2u;
}

}
}
}
