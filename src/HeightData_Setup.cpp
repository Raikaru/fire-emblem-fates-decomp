#include "DirectAccessors.h"

// Retail symbol: HeightData::Setup(int,int,HeightConst::Layer)
void HeightData::Setup(int first, int second, HeightConst::Layer setupLayer) {
    value0 = static_cast<unsigned char>(first);
    value2 = static_cast<unsigned char>(setupLayer);
    value1 = static_cast<unsigned char>(second);
}
