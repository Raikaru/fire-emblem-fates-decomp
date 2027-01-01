#ifndef FATES_CASTLE_BUILDINGOPENSPACE_H
#define FATES_CASTLE_BUILDINGOPENSPACE_H

#include "castle_BuildingDispos.h"

struct ProcInst;

namespace castle {
struct BuildingOpenSpace : BuildingDispos {
    virtual void v0(void);
    virtual void v1(void);
    virtual void v2(void);
    virtual void v3(void);
    virtual void v4(void);
    virtual void v5(void);
    virtual void v6(void);
    virtual void v7(void);
    virtual void v8(void);
    virtual void v9(void);
    virtual void v10(void);
    virtual void v11(void);
    virtual void v12(void);
    virtual void v13(void);
    virtual void v14(void);
    virtual void Build(void);
    virtual void v16(void);
    virtual void v17(void);
    virtual void v18(void);
    virtual void v19(void);
    virtual void v20(void);
    virtual void v21(void);
    virtual void v22(void);

    void Rebuild(void);
    void Visit(ProcInst*, bool);
};
}

#endif
