#pragma Otime
// map::Camera::GetPlayAreaH
#include "map_Camera.h"
#include "map_CameraData.h"

namespace map {
extern CameraData *g_camera_data;
int Camera::GetPlayAreaH(void) const {
    return static_cast<unsigned char>(g_camera_data->bytes[5] - g_camera_data->bytes[3]);
}
}
