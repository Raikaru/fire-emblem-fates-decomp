#pragma Otime
// map::Actor::GetOverheadPos(void) const
namespace nn { namespace math {
struct VEC3 { float x; float y; float z; };
}}

namespace map {
extern nn::math::VEC3 g_actor_overhead;

struct Actor {
    unsigned char pad[0x0c];
    nn::math::VEC3 pos;
    nn::math::VEC3 GetOverheadPos(void) const __attribute__((noinline,used));
};

nn::math::VEC3 Actor::GetOverheadPos(void) const {
    const nn::math::VEC3 *global = &g_actor_overhead;
    nn::math::VEC3 result = pos;
    nn::math::VEC3 value = *global;
    result.x += value.x;
    result.y += value.y;
    result.z += value.z;
    return result;
}
}
