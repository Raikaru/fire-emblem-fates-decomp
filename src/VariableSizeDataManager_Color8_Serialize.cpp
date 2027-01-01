#include "vps_wave19_stream_accessors.h"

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
