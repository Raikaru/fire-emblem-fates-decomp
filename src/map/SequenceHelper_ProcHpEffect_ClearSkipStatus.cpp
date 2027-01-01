#include "map_ProcHpEffect.h"

namespace map {
namespace SequenceHelper {
namespace {

__attribute__((used))
void ProcHpEffect::ClearSkipStatus(void) {
    flags &= ~1u;
}

}
}
}
