#include "DirectAccessors.h"

nn::pia::transport::KeepAliveSender::KeepAliveSender(void) {
    unsigned char enabled = 1;
    unsigned int interval = 1000;
    this->interval = interval;
    this->enabled = enabled;
}
