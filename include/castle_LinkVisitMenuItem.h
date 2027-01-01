#ifndef FATES_CASTLE_LINK_VISIT_MENU_ITEM_H
#define FATES_CASTLE_LINK_VISIT_MENU_ITEM_H

#include "BasicMenuPosition.h"

extern BasicMenuPosition g_basicMenuPosition;

namespace castle {
namespace anonymous_namespace {
struct LinkVisitMenuItem {
    int BCall(void) __attribute__((noinline,used));
};
}
}

#endif
