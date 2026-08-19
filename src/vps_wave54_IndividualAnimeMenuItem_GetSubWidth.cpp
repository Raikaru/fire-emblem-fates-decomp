#pragma Otime
#include "IndividualMenus.h"

extern int g_anime_sub_width[];

// Retail symbol: IndividualAnimeMenuItem::GetSubWidth(int)
int IndividualAnimeMenuItem::GetSubWidth(int value) {
    return g_anime_sub_width[value];
}
