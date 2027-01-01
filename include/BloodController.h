#ifndef FATES_BLOODCONTROLLER_H
#define FATES_BLOODCONTROLLER_H

#include "ProcInst.h"

struct BloodController : ProcInst {
    void Waiting(void);
    void Out(void);
};

#endif
