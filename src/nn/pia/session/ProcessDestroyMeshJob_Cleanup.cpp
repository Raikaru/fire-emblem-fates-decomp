#include "sound_pia_setters.h"

void nn::pia::session::ProcessDestroyMeshJob::Cleanup(void) {
    this->cleanupFlag = 0;
}
