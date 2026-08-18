#include "map_trick_Data.h"

int map::trick::EnumeratorEnhance::IsExclusion(const map::trick::Data *data) const {
    return (unsigned)(data->type - 0xf) >= 6;
}
