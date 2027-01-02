#ifndef FATES_HEIGHT_MAP_H
#define FATES_HEIGHT_MAP_H
#include "FieldConst_Direction.h"
#include "HeightConst_Layer.h"
#include "nn_math_VEC3.h"
struct MapRange;
struct HeightMap {
    float GetMapHeight(const nn::math::VEC3 &, HeightConst::Layer) const;
    bool IsExpand(int, int, FieldConst::Direction, HeightConst::Layer) const;
    float GetMinHeight(const MapRange &) const;
    float GetMaxHeight(const MapRange &) const;
};
#endif
