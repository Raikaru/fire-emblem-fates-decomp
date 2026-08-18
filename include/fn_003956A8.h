#pragma once

namespace map {
struct Route {
    static Route* s_instance;
    static Route* Get(void);
};
}
