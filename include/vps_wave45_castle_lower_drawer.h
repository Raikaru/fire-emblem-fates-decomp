#ifndef FATES_VPS_WAVE45_CASTLE_LOWER_DRAWER_H
#define FATES_VPS_WAVE45_CASTLE_LOWER_DRAWER_H

namespace castle {
enum TimeType {
    TimeType0
};
}

struct CastleLowerDrawer {
    void SetupTimeInfo(castle::TimeType) __attribute__((noinline));
};

#endif
