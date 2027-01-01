#include "DirectAccessors.h"

int nn::pia::session::Session::IsUsingStationIdTable(void) const {
    return this->stationIdTable != 0;
}
