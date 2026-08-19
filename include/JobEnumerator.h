#ifndef FATES_JOB_ENUMERATOR_H
#define FATES_JOB_ENUMERATOR_H

struct Job;

struct JobEnumerator {
    int IsExclusion(const Job*) const;
};

#endif
