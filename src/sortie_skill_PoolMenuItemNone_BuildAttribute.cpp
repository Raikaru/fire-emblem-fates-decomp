#include "sortie_skill_PoolMenuItemNone.h"

// Retail symbol: sortie::skill::PoolMenuItemNone::BuildAttribute(void)
int sortie::skill::PoolMenuItemNone::BuildAttribute(void) {
    return data->value != 0 ? 4 : 2;
}
