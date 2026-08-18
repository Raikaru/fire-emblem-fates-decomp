#include "ai_AIValue.h"

int ai::AIValue::GetJob(void) const {
    return JobById(jobId);
}
