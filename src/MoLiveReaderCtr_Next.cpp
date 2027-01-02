#include "MoLiveReaderCtr_decls.h"

void MoLiveReaderCtr::Next(unsigned int size) {
    void (*fn)(void *, unsigned int) = this->vtbl->Next;
    fn(this->stream, size);
}
