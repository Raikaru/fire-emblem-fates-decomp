#ifndef FATES_CRITICALDRAWER_H
#define FATES_CRITICALDRAWER_H

#include "ProcInst.h"

struct CriticalDrawer : ProcInst {
    void In(void);
    void Out(void);
};

#endif
