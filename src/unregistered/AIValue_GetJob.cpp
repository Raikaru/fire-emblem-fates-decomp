#include "AIValueJob.h"

unsigned short AIValue::GetJob(void) const {
    return Job::Get(this->job);
}
