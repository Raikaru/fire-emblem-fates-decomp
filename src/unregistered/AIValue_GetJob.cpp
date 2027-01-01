#include "AIValue.h"
#include "Job.h"

unsigned short AIValue::GetJob(void) const {
    return Job::Get(this->job);
}
