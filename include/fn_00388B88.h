#pragma once

namespace map {
struct Draw {
    static Draw* s_instance;
    static Draw* GetInstance(void);
};
}
