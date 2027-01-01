#pragma once

#include "BindManager.h"

namespace map {
struct Binder : BindManager {
    static Binder* s_instance;
    static Binder* Get(void);
    static void CursorBindForDesc(void);
    static void CursorUnbindForDesc(void);
};
}
