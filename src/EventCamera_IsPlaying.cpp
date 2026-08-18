#include "EventCamera.h"

#pragma Otime
int EventCamera::IsPlaying(void) const {
    if (this->playing != 0) {
        return 0;
    }
    return this->startTime < this->endTime;
}
