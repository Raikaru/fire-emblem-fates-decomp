#ifndef FATES_AI_AI_VALUE_H
#define FATES_AI_AI_VALUE_H

namespace ai {
struct AIValue {
    unsigned short jobId;

    int GetJob(void) const;
};

int JobById(unsigned short);
}

#endif
