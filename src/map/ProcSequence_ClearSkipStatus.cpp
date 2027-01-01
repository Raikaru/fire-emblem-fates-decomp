#include "map_ProcSequence.h"

namespace map {
namespace {

__attribute__((used))
void ProcSequence::ClearSkipStatus(void) {
    flags &= ~1u;
}

}
}
