#pragma once

struct BindManager {
    unsigned int count;
    int Bind(void);
    int Unbind(void);
};

namespace map {
struct Binder : BindManager {
    static Binder* s_instance;
    static Binder* Get(void);
    static void CursorBindForDesc(void);
    static void CursorUnbindForDesc(void);
};
}
