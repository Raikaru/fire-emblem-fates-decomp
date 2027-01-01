#include "vps_wave20_move_time.h"

namespace util {

// Retail symbol: util::MoveTime::Evaluate(float)
bool MoveTime::Evaluate(float value) {
    float zero;
    if (end > (zero = 0.0f)) {
        unsigned int address = 0x006DCA9C;
        current += value *
            static_cast<float>(*reinterpret_cast<unsigned int *>(address));
        if (current >= end) {
            current = zero;
            end = zero;
        }
    } else {
        return false;
    }
    return true;
}

}
