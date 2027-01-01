// Retail symbol: event::SetUnit2(const Unit*)
#include "event_Unit2Holder.h"

struct Unit;

namespace event {

extern Unit2Holder g_pUnit2;

void SetUnit2(const Unit*);
}

// Retail symbol: event::SetUnit2(const Unit*)

namespace event {
void SetUnit2(const Unit* unit) {
    g_pUnit2.unit2 = (Unit*)unit;
}
} // namespace event
