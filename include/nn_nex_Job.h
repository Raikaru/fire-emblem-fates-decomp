#ifndef FATES_NN_NEX_JOB_H
#define FATES_NN_NEX_JOB_H

namespace nn {
namespace nex {

struct Job {
    void TestSuspendedJobState(void) __attribute__((noinline, used));
    void CancelJob(void) __attribute__((noinline, used));
    void AddActivity(const wchar_t*) __attribute__((noinline, used));
    bool SkipWaitDelayAtTermination(void);
};

}  // namespace nex
}  // namespace nn

#endif
