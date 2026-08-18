#include "fn_00454B08.h"

namespace castle {

// Retail symbol: castle::BuildingDispos::Data::GetFieldObject(void)

__attribute__((used))
void* BuildingDispos::Data::GetFieldObject(void) {
    return ObjectManager::Get(*(GameHandle*)&this->m_fieldObject);
}

} // namespace castle
