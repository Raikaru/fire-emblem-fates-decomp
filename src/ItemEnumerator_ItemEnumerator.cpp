#pragma Otime
#include "ItemEnumerator.h"

extern unsigned char g_ItemEnumeratorVtable[];

ItemEnumerator::ItemEnumerator(void) {
    field4 = 0;
    vtable = g_ItemEnumeratorVtable;
    field8 = 0;
}
