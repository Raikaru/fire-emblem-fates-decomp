// Retail symbol: map::TrickEnhanceCalculator::Calculate(void)
#include "map_TrickEnhanceCalculator.h"
#include "Unit.h"
#include "Force.h"
#include "map_trick_Enumerator.h"
#include "map_trick_Data.h"
namespace map {
static inline void Add(unsigned short &a, int b) { a = (unsigned short)(a + b); }

void TrickEnhanceCalculator::Calculate(void) {
    if (forceType >= 3)
        return;
    if (!unit->force->IsAllied((Force::Type)forceType))
        return;
    trick::EnumeratorEnhance e;
    e.Enumerate();
    for (int i = 0; i < e.count; ++i) {
        trick::Data *data;
        if (e.dynamic)
            data = e.dynamic[i];
        else
            data = e.items[i];
        switch (data->type) {
        case 15: Add(value10, data->value); break;
        case 16: Add(value12, data->value); break;
        case 17: Add(value14, data->value); break;
        case 18: Add(value16, data->value); break;
        case 19: value8 += data->value; break;
        case 20: valueC += data->value; break;
        }
    }
}
}
