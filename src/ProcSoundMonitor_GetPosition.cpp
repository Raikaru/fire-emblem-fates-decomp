#include "DirectAccessors.h"

void *ProcSoundMonitor::GetPosition(int index) {
    return this->positions[index];
}
