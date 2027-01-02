#ifndef FATES_NN_PIA_STATIONID_H
#define FATES_NN_PIA_STATIONID_H

namespace nn {
namespace pia {

// Identifies a console in a session.
struct StationId {
    // A 64-bit number kept in two words.
    struct Value {
        unsigned int low;   // 0x00
        unsigned int high;  // 0x04

        Value(unsigned long long value) : low(value), high(value >> 32) {}
    };

    Value value;

    StationId(unsigned long long id) : value(id) {}
};

}  // namespace pia
}  // namespace nn

#endif
