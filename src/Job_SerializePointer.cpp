#include "JobArchive.h"
#include "Stream.h"
void Job::SerializePointer(Stream *stream,const Job *job) {
    if (job) stream->WriteShort(job->id);
    else stream->WriteShort(0xFFFF);
}
