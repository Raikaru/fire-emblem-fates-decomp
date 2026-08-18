#pragma once

namespace map {
struct Trick {
    static Trick* s_instance;
    static Trick* Get(void);
};
}
