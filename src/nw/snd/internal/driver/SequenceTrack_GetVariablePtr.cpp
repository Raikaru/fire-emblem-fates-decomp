#include "nw_snd_internal_driver_SequenceTrack.h"

short *nw::snd::internal::driver::SequenceTrack::GetVariablePtr(int index) {
    if (index < 0x10) {
        return reinterpret_cast<short *>(reinterpret_cast<unsigned char *>(this) + (index << 1) + 0x10c);
    }
    return 0;
}
