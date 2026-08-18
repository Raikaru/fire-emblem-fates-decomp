#include "AccessoryAcitonData.h"

extern StructList g_acceActionData;

void AccessoryAcitonData::Finalize(void) {
    StructList::Free(&g_acceActionData, 0);
}
