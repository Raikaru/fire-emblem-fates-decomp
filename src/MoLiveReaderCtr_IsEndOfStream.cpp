#include "MoLiveReaderCtr_decls.h"

__attribute__((used))
bool MoLiveReaderCtr::IsEndOfStream(void) const {
    bool (*fn)(void *) = this->vtbl->IsEndOfStream;
    return fn(this->stream);
}
