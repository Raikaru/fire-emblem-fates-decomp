#include "Wave37TinyMethods.h"

void nn::pia::session::ProcessHostMigrationJob::ReceiveGreeting(nn::pia::StationIndex stationIndex) {
    this->greetingStation = (unsigned char)stationIndex;
}
