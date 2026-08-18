#include "fn_00430C60.h"

// Retail symbol: event::GetUnit(void)

namespace event {
extern Unit* g_pUnit;

Unit* GetUnit(void) {
    return g_pUnit;
}
} // namespace event
