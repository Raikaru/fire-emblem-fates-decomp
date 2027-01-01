#include "DirectAccessors.h"

unsigned short nn::pia::transport::SequenceIdController::GetNextSendSequenceId(void) {
    nextSendSequenceId++;
    if (nextSendSequenceId == 0) {
        nextSendSequenceId = 1;
    }
    return nextSendSequenceId;
}
