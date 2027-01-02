#ifndef FATES_FIELD_WEATHER_DECLS_H
#define FATES_FIELD_WEATHER_DECLS_H

#include "nn_math_VEC3.h"

namespace WeatherConst {
enum Type { Type0 = 0 };
}

// Known prefix only: offsets from FieldWeather::SetType (0x001B1E9C),
// GetWind (0x001B1E7C), and SetWind (0x001B1EC4). Free dispatches through
// the vtable at 0x00. The complete object size is not known.
struct FieldWeatherImpl {
    unsigned char type;      // 0x04
    unsigned char unk05[3];  // 0x05
    nn::math::VEC3 wind;      // 0x08

    void Draw(void);
    void Update(float);
    virtual ~FieldWeatherImpl(void);
};

// All six accessors load the pointer at the same retail global address.
extern FieldWeatherImpl *g_FieldWeatherState;
extern nn::math::VEC3 g_DefaultWind;

struct FieldWeather {
    static void Draw(void) __attribute__((noinline,used));
    static void Free(void) __attribute__((noinline,used));
    static void Update(float) __attribute__((noinline,used));
    static nn::math::VEC3 *GetWind(void) __attribute__((noinline,used));
    static void SetType(WeatherConst::Type) __attribute__((noinline,used));
    static void SetWind(nn::math::VEC3) __attribute__((noinline,used));
};

#endif
