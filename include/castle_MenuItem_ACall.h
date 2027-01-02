#ifndef FATES_CASTLE_MENU_ITEM_ACALL_H
#define FATES_CASTLE_MENU_ITEM_ACALL_H

struct ProcInst;

#include "ProcInst.h"

namespace link {
struct BossSeq {
    static void ChangeBind(ProcInst*, int);

    static void EntryBind(ProcInst*);
};
}

namespace castle {
namespace anonymous_namespace {
struct BossMenuItem {
    unsigned char padding[0xc];
    ProcInst* proc;

    int ACall(void) __attribute__((noinline,used));
};

struct ReportMenuItem {
    unsigned char padding[0xc];
    ProcInst* proc;

    int ACall(void) __attribute__((noinline,used));
};
}
}

#endif
