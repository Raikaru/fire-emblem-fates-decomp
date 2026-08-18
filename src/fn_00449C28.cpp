#include "fn_00449C28.h"

// Retail symbol: Museum::Finalize(void)

struct StructList {
    static void Free(StructList* list, int index);
};

extern StructList g_museumStructList;

void Museum::Finalize(void) {
    StructList::Free(&g_museumStructList, 0);
}
