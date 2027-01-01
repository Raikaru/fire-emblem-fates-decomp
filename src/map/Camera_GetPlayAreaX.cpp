#pragma Otime
// map::Camera::GetPlayAreaX
namespace map {
struct CameraData { unsigned char bytes[8]; };
struct Camera { int GetPlayAreaX(void) const __attribute__((noinline,used)); };
extern CameraData *g_camera_data;
int Camera::GetPlayAreaX(void) const { return g_camera_data->bytes[2]; }
}
