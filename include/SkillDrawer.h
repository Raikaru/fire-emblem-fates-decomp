#ifndef FATES_SKILLDRAWER_H
#define FATES_SKILLDRAWER_H

#include "ProcInst.h"

struct SkillDrawer : ProcInst {
    void In(void);
    void Waiting(void);
    void OutInit(void);
    void Out(void);
};

#endif
