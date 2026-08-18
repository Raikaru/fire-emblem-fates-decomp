#include "GetFieldObjectBand50.h"

void *castle::BuildingDispos::Data::GetFieldObject(void) const {
    return ObjectManager::Get(*reinterpret_cast<const GameHandle *>(&this->fieldObject));
}
