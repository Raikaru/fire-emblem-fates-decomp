#ifndef FATES_MAGICTARGET_H
#define FATES_MAGICTARGET_H

struct MagicTargetVTable;

struct MagicTarget {
    MagicTargetVTable *vtable;
};

#endif
