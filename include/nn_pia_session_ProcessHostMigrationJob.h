#ifndef FATES_NN_PIA_SESSION_PROCESSHOSTMIGRATIONJOB_H
#define FATES_NN_PIA_SESSION_PROCESSHOSTMIGRATIONJOB_H

#include "nn_pia_StationIndex.h"

namespace nn {
namespace pia {
namespace session {

struct ProcessHostMigrationJob {
    unsigned char pad00[0x60];
    unsigned long long value60;  // 0x60
    unsigned int value68;  // 0x68
    unsigned char value6c;  // 0x6C
    unsigned char value6d;  // 0x6D
    unsigned char pad6E[0x11];
    unsigned char greetingStation;  // 0x7F
    unsigned char state;  // 0x80
    unsigned char finish;  // 0x81
    unsigned char pad82[0x6];

    void InitializeMonitoringDataVar(void) __attribute__((noinline, used));
    void ReceiveFinish(bool finish) __attribute__((noinline, used));
    int StartupMultiImpl(bool, unsigned short);
    int CallUpdateSessionHost(unsigned int);
    void CleanupImpl(void) __attribute__((noinline, used));
    int IsFatalErrorOccur(void);
    int CheckWhetherReselectNewHost(void);
    int IsCompletedUpdateSessionHost(void);
    int CheckWhetherSendMigrationFinish(void);
    void ReceiveGreeting(StationIndex);
};

}  // namespace session
}  // namespace pia
}  // namespace nn

#endif
