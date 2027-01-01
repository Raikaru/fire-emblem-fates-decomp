#pragma Otime
// map::Camera::GetPlayAreaW
namespace map {
struct CameraData { unsigned char bytes[8]; };
struct Camera { int GetPlayAreaW(void) const __attribute__((noinline,used)); };
extern CameraData *g_camera_data;
int Camera::GetPlayAreaW(void) const {
    return static_cast<unsigned char>(g_camera_data->bytes[4] - g_camera_data->bytes[2]);
}
}
