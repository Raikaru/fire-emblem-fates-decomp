#ifndef FATES_LINK_LINK_H
#define FATES_LINK_LINK_H

struct ProcInst;

namespace link {
struct Link {
    void SetResult(int result);

    static void InitBind(ProcInst*);
};
}

extern int s_LinkResult;

#endif
