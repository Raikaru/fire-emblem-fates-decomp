#include "JobArchive.h"
namespace sut { void strncpy2(char *,const char *,const char *,unsigned int); }
Job *Job::GetFromNoPrefix(const char *name) {
    if (!name) return 0;
    char buffer[64];
    sut::strncpy2(buffer,"JID_",name,sizeof(buffer));
    return reinterpret_cast<Job*>(g_JobIdentHash->GetSurely(buffer));
}
