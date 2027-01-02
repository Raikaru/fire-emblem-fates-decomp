#include "AIValue.h"
#include "Job.h"

Job *AIValue::GetJob(void) const {
    return Job::Get(this->job);
}
