#include "sortie_property_PoolMenuItemNone.h"

// Retail symbol: sortie::property::PoolMenuItemNone::BuildAttribute(void)
int sortie::property::PoolMenuItemNone::BuildAttribute(void) {
    return data->value != 0 ? 4 : 2;
}
