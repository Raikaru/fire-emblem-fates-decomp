#include "GameEffect.h"
#include "ObjectManager.h"

bool GameEffect::IsSeparated() const {
    GameEffectObject *obj = static_cast<GameEffectObject *>(ObjectManager::Get(handle));
    if (obj && obj->data) return obj->node.elapsed > obj->data->separationFrame;
    return true;
}
