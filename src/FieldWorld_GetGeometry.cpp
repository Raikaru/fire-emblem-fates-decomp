#pragma Otime
#include "FieldWorld.h"

extern FieldWorld *g_FieldWorld;

// Retail symbol: FieldWorld::GetGeometry(void)
void *FieldWorld::GetGeometry(void) {
    return g_FieldWorld->geometry;
}
