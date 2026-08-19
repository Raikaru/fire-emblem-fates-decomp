#ifndef FATES_VPS_WAVE34_FIELDWEATHER_H
#define FATES_VPS_WAVE34_FIELDWEATHER_H

namespace WeatherConst {
enum Type { Type0 = 0 };
}

namespace nn {
namespace math {
struct VEC3 {
    float x;
    float y;
    float z;
};
}
}

struct FieldWeatherImpl {
    void Draw(void);
    void Update(float);
    virtual ~FieldWeatherImpl(void);
};

extern unsigned char g_FieldWeatherState[];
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
