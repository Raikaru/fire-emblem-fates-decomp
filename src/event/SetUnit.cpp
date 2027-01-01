// Retail symbol: event::SetUnit(const Unit*)

struct Unit;

namespace event {
void SetUnit(const Unit*);
}

// Retail symbol: event::SetUnit(const Unit*)

namespace event {
extern Unit* g_pUnit;

void SetUnit(const Unit* unit) {
    g_pUnit = (Unit*)unit;
}
} // namespace event
