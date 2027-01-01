#include "sound_runtime_methods.h"

nw::snd::internal::LoadItemInfo::LoadItemInfo(void) {
    struct Values {
        int state;
        unsigned int value;
    } tmp;
    tmp.state = -1;
    tmp.value = 0;
    *reinterpret_cast<Values *>(this) = tmp;
}
