#include "map_ProcSequence.h"

namespace map {
namespace {

__attribute__((used))
void ProcSequence::SkipInputDisable(void) {
    flags &= ~2u;
}

}
}
