#include "GameEffect.h"
#include "GameHandle.h"
#include "ObjectManager.h"

void* GameEffect::GetData(void) const {
    void* obj = ObjectManager::Get(*reinterpret_cast<const GameHandle*>(&this->handle));
    if (obj != 0) {
        return *(void**)((char*)obj + 0x1ec);
    }
    return 0;
}
