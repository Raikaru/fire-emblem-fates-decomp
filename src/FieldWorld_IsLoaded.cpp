#include "FieldWorld.h"
#include "FieldData.h"

extern FieldWorld *g_FieldWorld;

// Retail symbol: FieldWorld::IsLoaded(const char*)
bool FieldWorld::IsLoaded(const char *name) {
    return g_FieldWorld->data->IsLoaded(name);
}
