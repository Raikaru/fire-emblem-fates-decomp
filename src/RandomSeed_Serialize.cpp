#include "RandomSeed.h"

struct Stream {
    void WriteLong(unsigned int);
};

#pragma Otime
void RandomSeed::Serialize(Stream* stream) const {
    for (int index = 0; index < 4; index++) {
        stream->WriteLong(this->values[index]);
    }
}
