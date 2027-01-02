#pragma once

#include "BindManager.h"

namespace map {
struct Binder : BindManager {
    BindManager action;  // 0x04: ActionWait waits until its count is zero
    static Binder* s_instance;
    static Binder* Get(void);
    static void CursorBindForDesc(void);
    static void CursorUnbindForDesc(void);
};
}
