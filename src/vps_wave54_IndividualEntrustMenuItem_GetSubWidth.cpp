#pragma Otime
#include "IndividualMenus.h"

extern int g_entrust_sub_width[];

// Retail symbol: IndividualEntrustMenuItem::GetSubWidth(int)
int IndividualEntrustMenuItem::GetSubWidth(int value) {
    return g_entrust_sub_width[value];
}
