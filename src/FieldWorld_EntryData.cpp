#include "FieldWorld.h"
#include "FieldData.h"

// Retail symbol: FieldWorld::EntryData(const char*)
void *FieldWorld::EntryData(const char *name) {
    return g_FieldWorld->data->EntryData(name);
}
