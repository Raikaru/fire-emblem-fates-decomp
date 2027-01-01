#include "vps_wave29_fieldworld_entrydata.h"

// Retail symbol: FieldWorld::EntryData(const char*)
void *FieldWorld::EntryData(const char *name) {
    return g_FieldWorld->data->EntryData(name);
}
