#include "FieldWorld.h"
#include "FieldData.h"

// Retail symbol: FieldWorld::IsLoaded(const char*)
bool FieldWorld::IsLoaded(const char *name) {
    return g_FieldWorld->data->IsLoaded(name);
}
