#ifndef FATES_AIVALUE_JOB_BAND50_H
#define FATES_AIVALUE_JOB_BAND50_H

namespace Job {
unsigned short Get(unsigned short id);
}

struct AIValue {
    unsigned char pad[0xb0];
    unsigned short job;   // 0xb0
    unsigned short GetJob(void) const __attribute__((noinline,used));
};

#endif
