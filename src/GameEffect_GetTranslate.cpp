// Retail symbol: GameEffect::GetTranslate(void) const
#pragma Otime
#include "GameEffect.h"
#include "ObjectManager.h"

extern const nn::math::VEC3 g_GameEffectZeroVector;

nn::math::VEC3 GameEffect::GetTranslate(void) const {
    GameEffectObject *obj = static_cast<GameEffectObject *>(ObjectManager::Get(handle));
    if (obj == 0) return g_GameEffectZeroVector;
    return nn::math::MTX34::GetTranslate(obj->matrix);
}
