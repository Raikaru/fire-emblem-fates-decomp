#include "map_HpWindow.h"

namespace map {
namespace {

__attribute__((used))
void HpWindowUnit::SetHp(int hp) {
    this->unit->hp = (char)hp;
    this->unit->UpdateCloneHP();
}

}
}
