#ifndef FATES_NN_NEX_STEPSEQUENCEJOB_H
#define FATES_NN_NEX_STEPSEQUENCEJOB_H

namespace nn {
namespace nex {

struct StepSequenceJob {
    void AddActivity(const wchar_t*) __attribute__((noinline, used));
    void CheckExceptions(void) __attribute__((noinline, used));
};

}  // namespace nex
}  // namespace nn

#endif
