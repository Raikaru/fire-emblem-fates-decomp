// Retail symbol: event::SetUnit2(const Unit*)

struct Unit;

namespace event {
struct Unit2Holder {
    Unit* unit;
    Unit* unit2;
};

extern Unit2Holder g_pUnit2;

void SetUnit2(const Unit*);
}

// Retail symbol: event::SetUnit2(const Unit*)

namespace event {
void SetUnit2(const Unit* unit) {
    g_pUnit2.unit2 = (Unit*)unit;
}
} // namespace event
