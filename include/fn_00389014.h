#pragma once

namespace map {
struct Mind {
    static Mind* s_instance;
    static Mind* Get(void);
};
}
