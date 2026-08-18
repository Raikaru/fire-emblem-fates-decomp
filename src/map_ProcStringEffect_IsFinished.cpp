#include "map_ProcStringEffect.h"

namespace map {
namespace {

__attribute__((used))
int ProcStringEffect::IsFinished(void) const {
    return time > 0x28;
}

}
}
