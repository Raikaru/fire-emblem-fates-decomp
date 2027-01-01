#include "DirectAccessors.h"

int nn::pia::transport::SequenceIdController::Startup(void) {
    this->nextSendSequenceId = 0;
    this->padding2 = 0;
    this->value8 = 0;
    this->valuea = 0;
    this->valuec = 0;
    this->valuee = 0;
    this->value10 = 0;
    this->value14 = 0;
    return 0;
}
