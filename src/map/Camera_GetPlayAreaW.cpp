#pragma Otime
// map::Camera::GetPlayAreaW
#include "map_Camera.h"
#include "map_CameraData.h"

namespace map {
extern CameraData *g_camera_data;
int Camera::GetPlayAreaW(void) const {
    return static_cast<unsigned char>(g_camera_data->bytes[4] - g_camera_data->bytes[2]);
}
}
