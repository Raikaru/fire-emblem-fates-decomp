#include "map_ProcTerrainEffect.h"

namespace map {
namespace {

__attribute__((used))
void ProcTerrainEffect::NextUnit(void) {
    unit = unit->next;
}

}
}
