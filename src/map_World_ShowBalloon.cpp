#include "map_World.h"

namespace map {

void World::ShowBalloon(void) {
    this->balloon = this->balloon <= 0 ? 0 : this->balloon;
}

}
