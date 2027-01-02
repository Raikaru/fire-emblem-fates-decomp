// Retail symbol: AIValue::GetJob(void) const
#include "AIValue.h"
#include "Job.h"

Job *AIValue::GetJob(void) const {
    return Job::Get(static_cast<unsigned short>(value));
}
