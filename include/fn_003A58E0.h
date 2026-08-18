#pragma once

namespace map {
struct Gradation {
    static Gradation* s_instance;
    static Gradation* Get(void);
};
}
