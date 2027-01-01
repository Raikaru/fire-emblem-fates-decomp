#include "nw_snd_internal_MemoryFileStream.h"

int nw::snd::internal::MemoryFileStream::CanSeek(void) const {
    return 1;
}
