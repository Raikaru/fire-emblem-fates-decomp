#include "nw_snd_internal_FsFileStream.h"

int nw::snd::internal::FsFileStream::CanSeek(void) const {
    return 1;
}
