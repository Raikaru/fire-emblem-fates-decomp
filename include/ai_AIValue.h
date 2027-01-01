#ifndef FATES_AI_AI_VALUE_H
#define FATES_AI_AI_VALUE_H

namespace ai {
struct AIValue {
    unsigned short jobId;  // 0x00

    int GetJob(void) const;
    unsigned short GetPerson(void) const;
};

int JobById(unsigned short);
}

#endif
