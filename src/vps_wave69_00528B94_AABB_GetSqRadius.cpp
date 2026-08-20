#pragma Otime
// AABB::GetSqRadius(void) const
namespace nn { namespace math { struct VEC3 { float x; float y; float z; }; }}
struct AABB {
    float minX; float minY; float minZ;
    float maxX; float maxY; float maxZ;
    nn::math::VEC3 GetCenter(void) const __attribute__((noinline));
    float GetSqRadius(void) const __attribute__((noinline,used));
};
float AABB::GetSqRadius(void) const {
    nn::math::VEC3 center = GetCenter();
    nn::math::VEC3 min = *reinterpret_cast<const nn::math::VEC3 *>(this);
    center.x -= min.x;
    center.y -= min.y;
    center.z -= min.z;
    return center.x * center.x + center.y * center.y + center.z * center.z;
}
