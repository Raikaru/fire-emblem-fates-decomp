#include "fn_00430CA0.h"

// Retail symbol: event::SetUnit(const Unit*)

namespace event {
extern Unit* g_pUnit;

void SetUnit(const Unit* unit) {
    g_pUnit = (Unit*)unit;
}
} // namespace event
