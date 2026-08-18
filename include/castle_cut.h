#ifndef FATES_CASTLE_CUT_H
#define FATES_CASTLE_CUT_H

namespace castle {
enum TimeType {
    TimeType0
};

namespace cut {
bool IsValid(TimeType type) __attribute__((noinline,used));
}
}

#endif
