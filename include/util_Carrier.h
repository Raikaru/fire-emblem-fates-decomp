#ifndef FATES_UTIL_CARRIER_H
#define FATES_UTIL_CARRIER_H
#include "nn_math_VEC3.h"
#include "util_Curve_Type.h"
namespace util {
struct Carrier {
    void SetPosition(nn::math::VEC3,int,Curve::Type);
};
}
#endif
