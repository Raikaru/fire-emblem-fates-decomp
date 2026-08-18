#include "map_HpWindow.h"

namespace map {
namespace {

__attribute__((used))
int HpWindowTerrain::GetMaxHp(void) {
    return (signed char)this->terrain->maxHp;
}

}
}
