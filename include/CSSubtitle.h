#ifndef FATES_CSSUBTITLE_H
#define FATES_CSSUBTITLE_H

#include "ProcInst.h"

struct CSSubtitle : ProcInst {
    void In(void);
    void Waiting(void);
    void Out(void);
};

#endif
