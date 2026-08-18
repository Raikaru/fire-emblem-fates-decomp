#ifndef FATES_FN_001D5BD8_H
#define FATES_FN_001D5BD8_H

struct TimeController {
    char _pad[0x18];
    float freezePeriod;
    void SetTimeFreezePeriod(float period);
};

#endif
