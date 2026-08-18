#pragma once

namespace map {
struct Target {
    static Target* s_instance;
    static Target* Get(void);
};
}
