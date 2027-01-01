#include "Wave76DirectMethods.h"

void nn::pia::transport::ProtocolMessageWriter::SetSource(
    nn::pia::StationIndex station, unsigned int sourceValue) {
    stationIndex = (unsigned char)station;
    source = sourceValue;
}
