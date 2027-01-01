#ifndef FATES_TIME_CONTROLLER_H
#define FATES_TIME_CONTROLLER_H

struct TimeController {
    char _pad[0x18];
    float freezePeriod;
    void SetTimeFreezePeriod(float period);
};

#endif
