#include "FieldWorld.h"

void FieldWorld::SetCallback(FieldCallback* callback) {
    g_FieldWorld->callback = callback;
}
