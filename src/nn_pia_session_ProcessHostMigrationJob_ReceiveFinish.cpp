#include "DirectAccessors.h"

void nn::pia::session::ProcessHostMigrationJob::ReceiveFinish(bool finish) {
    unsigned char state = 0;
    this->finish = finish;
    this->state = state;
}
