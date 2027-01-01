#include "map_ProcSequence.h"

namespace map {
namespace {

__attribute__((used))
void ProcSequence::SkipInputEnable(void) {
    flags |= 2u;
}

}
}
