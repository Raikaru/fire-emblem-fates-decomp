#include "GameEffect.h"
#include "ObjectManager.h"

GameEffect GameEffect::SetTranslate(float x,float y,float z) {
    GameEffectObject *obj = static_cast<GameEffectObject *>(ObjectManager::Get(handle));
    if (obj) {
        nn::math::MTX34::SetTranslate(&obj->matrix,x,y,z);
        obj->UpdateMatrix();
    }
    return *this;
}
