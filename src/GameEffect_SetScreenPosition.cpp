#include "GameEffect.h"
#include "ObjectManager.h"

GameEffect GameEffect::SetScreenPosition(float x,float y,float z) {
    GameEffectObject *obj = static_cast<GameEffectObject *>(ObjectManager::Get(handle));
    if (obj) {
        if (obj->target == 0) { x -= 200.0f; y = 120.0f - y; }
        else if (obj->target == 1) { x -= 160.0f; y = 120.0f - y; }
        nn::math::MTX34::SetTranslate(&obj->matrix,x,y,z);
        obj->UpdateMatrix();
    }
    return GameEffect(handle);
}
