#pragma once

namespace map {
struct Camera {
    static Camera* s_instance;
    static Camera* Get(void);
};
}
