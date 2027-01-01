#include "castle_BuildingDining.h"
#include "castle_BuildingDispos.h"

namespace castle {

// Retail symbol: castle::BuildingDining::Rebuild(void)
// Virtual slot 15 (vtable + 0x3c): Build(void)

__attribute__((used))
void BuildingDining::Rebuild(void) {
    this->Build();
}

} // namespace castle
