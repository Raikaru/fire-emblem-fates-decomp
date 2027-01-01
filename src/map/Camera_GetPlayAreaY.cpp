#pragma Otime
// map::Camera::GetPlayAreaY
namespace map {
struct CameraData { unsigned char bytes[8]; };
struct Camera { int GetPlayAreaY(void) const __attribute__((noinline,used)); };
extern CameraData *g_camera_data;
int Camera::GetPlayAreaY(void) const { return g_camera_data->bytes[3]; }
}
