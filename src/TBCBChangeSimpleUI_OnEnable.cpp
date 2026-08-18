#include "TBCBChangeSimpleUI.h"

typedef void (*VFn)(void*);

void TBCBChangeSimpleUI::OnEnable(void) {
    VFn fn = (VFn)((void**)this->vtable)[0];
    fn(this);
}
