// Retail symbol: event::GetUnit(void)

struct Unit;

namespace event {
Unit* GetUnit(void);
}

// Retail symbol: event::GetUnit(void)

namespace event {
extern Unit* g_pUnit;

Unit* GetUnit(void) {
    return g_pUnit;
}
} // namespace event
