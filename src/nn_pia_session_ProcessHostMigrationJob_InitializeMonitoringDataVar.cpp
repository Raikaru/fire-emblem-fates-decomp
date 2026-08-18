#include "DirectAccessors.h"

void nn::pia::session::ProcessHostMigrationJob::InitializeMonitoringDataVar(void) {
    unsigned long long zero64 = 0;
    unsigned int zero = 0;
    unsigned char ff = 0xff;
    this->value68 = zero;
    this->value6c = ff;
    this->value6d = ff;
    this->value60 = zero64;
}
