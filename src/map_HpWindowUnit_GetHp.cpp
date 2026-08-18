#include "map_HpWindow.h"

namespace map {
namespace {

__attribute__((used))
int HpWindowUnit::GetHp(void) {
    return (signed char)this->unit->hp;
}

}
}
