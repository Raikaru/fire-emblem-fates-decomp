#ifndef FATES_EVENT_SET_UNIT2_H
#define FATES_EVENT_SET_UNIT2_H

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


#endif // FATES_EVENT_SET_UNIT2_H
