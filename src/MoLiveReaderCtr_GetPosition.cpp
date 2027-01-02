#include "MoLiveReaderCtr_decls.h"

__attribute__((used))
void *MoLiveReaderCtr::GetPosition(void) const {
    void * (*fn)(void *) = this->vtbl->GetPosition;
    return fn(this->stream);
}
