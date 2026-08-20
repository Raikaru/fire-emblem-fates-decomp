#pragma Otime
// map::Camera::GetPlayAreaH
namespace map {
struct CameraData { unsigned char bytes[8]; };
struct Camera { int GetPlayAreaH(void) const __attribute__((noinline,used)); };
extern CameraData *g_camera_data;
int Camera::GetPlayAreaH(void) const {
    return static_cast<unsigned char>(g_camera_data->bytes[5] - g_camera_data->bytes[3]);
}
}
