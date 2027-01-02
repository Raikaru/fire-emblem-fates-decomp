// Retail symbol: GameEffect::SetColor(const Color8&)
#include "GameEffect.h"
#include "ObjectManager.h"
#include "Color8.h"

GameEffect GameEffect::SetColor(const Color8 &value) {
    GameEffectObject *obj = static_cast<GameEffectObject *>(ObjectManager::Get(handle));
    if (obj != 0) {
        obj->node.SetModelColor(value);
        obj->node.SetEmitterColor(value);
    }
    return *this;
}
