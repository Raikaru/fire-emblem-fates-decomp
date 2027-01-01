#include "FieldWorld.h"
#include "FieldData.h"

extern FieldWorld *g_FieldWorld;

// Retail symbol: FieldWorld::EntryData(const char*)
void *FieldWorld::EntryData(const char *name) {
    return g_FieldWorld->data->EntryData(name);
}
