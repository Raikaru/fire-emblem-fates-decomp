#pragma Otime
#include "vps_wave42_talk_viewer.h"

// ViewerUnitStatus::AbilityWindow::Free(void)
void ViewerUnitStatus::AbilityWindow::Free(void) {
    void *value = *reinterpret_cast<void **>(reinterpret_cast<char *>(this) + 8);
    if (value != 0) {
        unsigned int *vtable = *reinterpret_cast<unsigned int **>(value);
        typedef void (*Destructor)(void *);
        reinterpret_cast<Destructor>(vtable[1])(value);
        *reinterpret_cast<void **>(reinterpret_cast<char *>(this) + 8) = 0;
    }
}
