#ifndef FATES_PERSON_ARCHIVE_H
#define FATES_PERSON_ARCHIVE_H
#include "Person.h"
#include "IdentHash.h"

struct PersonArchive {
    const char *name;
    unsigned short count;
    unsigned char unknown06;
    unsigned char resident;
    const void *relianceData;
    unsigned char unknown0C[4];
    Person records[1]; // variable-size table, stride 0x98
};

struct PersonArchiveNode {
    PersonArchive *data;
    const ArchiveFile *file;
    PersonArchiveNode *next;
};
extern PersonArchiveNode *g_PersonArchiveHead;
extern IdentHash *g_PersonIdentHash;
#endif
