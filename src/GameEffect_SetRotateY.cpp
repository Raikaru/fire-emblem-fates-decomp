#include "GameEffect.h"
#include "ObjectManager.h"

GameEffect GameEffect::SetRotateY(float value) {
    GameEffectObject *obj = static_cast<GameEffectObject *>(ObjectManager::Get(handle));
    if (obj) {
        nn::math::VEC3 pos = nn::math::MTX34::GetTranslate(obj->matrix);
        MTX::RotateXYZ(&obj->matrix,0.0f,value,0.0f);
        MTX::SetTranslate(&obj->matrix,pos);
        obj->UpdateMatrix();
    }
    return *this;
}
