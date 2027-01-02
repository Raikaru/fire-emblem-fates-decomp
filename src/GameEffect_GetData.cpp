#include "GameEffect.h"
#include "GameHandle.h"
#include "ObjectManager.h"

void* GameEffect::GetData(void) const {
    GameEffectObject *obj = static_cast<GameEffectObject *>(ObjectManager::Get(this->handle));
    if (obj != 0) {
        return obj->data;
    }
    return 0;
}
