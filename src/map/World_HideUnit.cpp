#pragma Otime
// map::World::HideUnit
#include "map_World.h"
#include "SceneNode.h"

namespace map {
void World::HideUnit(void) {
    sceneNode->SetVisible(3, false);
}
}
