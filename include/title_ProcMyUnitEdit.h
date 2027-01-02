#ifndef FATES_TITLE_PROC_MY_UNIT_EDIT_H
#define FATES_TITLE_PROC_MY_UNIT_EDIT_H

#include "ProcInst.h"

namespace title {
struct ProcMyUnitEdit : ProcInst {
    enum CALL_MODE {
        // MyUnitEdit::CreateByMyRoom (0x0043280C) passes 2
        CALL_MODE_MyRoom = 2,
    };

    static void Create(ProcInst*, CALL_MODE);
    void NormalCameraTick(void);
};
}

#endif
