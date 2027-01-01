#include "castle_BuildingDispos.h"

namespace castle {

// Retail symbol: castle::BuildingDispos::Data::GetFieldObject(void)

__attribute__((used))
void* BuildingDispos::Data::GetFieldObject(void) {
    return ObjectManager::Get(*(GameHandle*)&this->fieldObject);
}

} // namespace castle
