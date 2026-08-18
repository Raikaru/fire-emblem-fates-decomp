#ifndef FATES_EVENT_GET_UNIT2_H
#define FATES_EVENT_GET_UNIT2_H

// Retail symbol: event::GetUnit2(void)

struct Unit;

namespace event {
struct Unit2Holder {
    Unit* unit;
    Unit* unit2;
};

extern Unit2Holder g_pUnit2;

Unit* GetUnit2(void);
}


#endif // FATES_EVENT_GET_UNIT2_H
