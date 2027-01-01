#include "StructList.h"
#include "Museum.h"

// Retail symbol: Museum::Finalize(void)

extern StructList g_museumStructList;

void Museum::Finalize(void) {
    StructList::Free(&g_museumStructList, 0);
}
