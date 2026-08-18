#pragma once

namespace map {
struct Cursor {
    static Cursor* s_instance;
    static Cursor* Get(void);
};
}
