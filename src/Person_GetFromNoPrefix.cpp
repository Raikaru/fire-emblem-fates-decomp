#include "PersonArchive.h"
namespace sut { void strncpy2(char *,const char *,const char *,unsigned int); }
Person *Person::GetFromNoPrefix(const char *name) {
    if (!name) return 0;
    char buffer[64];
    sut::strncpy2(buffer,"PID_",name,sizeof(buffer));
    return reinterpret_cast<Person*>(g_PersonIdentHash->GetSurely(buffer));
}
