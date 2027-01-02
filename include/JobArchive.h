#ifndef FATES_JOB_ARCHIVE_H
#define FATES_JOB_ARCHIVE_H
#include "Job.h"
#include "IdentHash.h"

struct JobArchive {
    const char *name;
    unsigned char unknown04[2];
    unsigned short count;
    Job records[1]; // variable-size table, stride 0x80
};

struct JobArchiveNode {
    JobArchive *data;
    const ArchiveFile *file;
    JobArchiveNode *next;
};
struct JobArchiveState {
    unsigned char unknown00[0x10];
    JobArchiveNode *head;
};
extern JobArchiveState g_JobArchiveState;
extern IdentHash *g_JobIdentHash;
#endif
