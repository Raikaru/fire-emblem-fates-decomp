#pragma once

namespace map {
struct Dispos {
    static Dispos* s_instance;
    static Dispos* Get(void);
};
}
