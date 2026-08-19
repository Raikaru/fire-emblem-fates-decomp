#include "RandomSeed.h"

#pragma Otime

struct Stream {
    unsigned int ReadLong(void);
};

// Retail symbol: RandomSeed::Deserialize(Stream*)
void RandomSeed::Deserialize(Stream *stream) {
    for (int index = 0; index < 4; index++)
        values[index] = stream->ReadLong();
}
