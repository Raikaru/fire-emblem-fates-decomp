#include "map_World.h"
#include "BindManager.h"
#include "SceneNode.h"
#include "AABB.h"

namespace map {
// Retail symbol: map::World::Bind(void)
__attribute__((used))
void World::Bind(void) {
    this->manager.Bind();
}
}
