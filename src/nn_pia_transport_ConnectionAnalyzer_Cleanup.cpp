#include "DirectAccessors.h"

void nn::pia::transport::ConnectionAnalyzer::Cleanup(void) {
    if (this->active != 0) {
        this->active = 0;
    }
}
