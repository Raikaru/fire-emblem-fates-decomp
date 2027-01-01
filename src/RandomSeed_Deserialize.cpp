#include "Stream.h"
#include "RandomSeed.h"

#pragma Otime

// Retail symbol: RandomSeed::Deserialize(Stream*)
void RandomSeed::Deserialize(Stream *stream) {
    for (int index = 0; index < 4; index++)
        values[index] = stream->ReadLong();
}
