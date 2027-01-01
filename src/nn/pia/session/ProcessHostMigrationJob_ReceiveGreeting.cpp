#include "tiny_methods.h"

void nn::pia::session::ProcessHostMigrationJob::ReceiveGreeting(nn::pia::StationIndex stationIndex) {
    this->greetingStation = (unsigned char)stationIndex;
}
