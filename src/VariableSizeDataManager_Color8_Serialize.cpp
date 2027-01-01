
#pragma Otime
#include "Stream.h"

#include "Color8.h"

template <class T>
struct VariableSizeDataManager {
    unsigned char pad0[4];
    unsigned int value;
    int count;
    T *data;

    void Serialize(Stream *stream) const __attribute__((noinline,used));
};

template <class T>
void VariableSizeDataManager<T>::Serialize(Stream *stream) const {
    // Retail symbol: VariableSizeDataManager<Color8>::Serialize(Stream*) const
    stream->WriteByte(0);
    stream->WriteLong(value);
    stream->WriteLong(count);
    if (count > 0)
        stream->WriteBlock(data, count * 4);
}

template struct VariableSizeDataManager<Color8>;
