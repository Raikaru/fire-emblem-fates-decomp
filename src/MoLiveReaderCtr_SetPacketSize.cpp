#include "MoLiveReaderCtr_decls.h"

void MoLiveReaderCtr::SetPacketSize(unsigned int size) {
    void (*fn)(void *, unsigned int) = this->vtbl->SetPacketSize;
    fn(this->stream, size);
}
