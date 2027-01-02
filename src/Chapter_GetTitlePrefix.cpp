#include "Chapter.h"
#include "Mess.h"
namespace sut { int snprintf(char *,unsigned int,const char *,...); }
const wchar_t *Chapter::GetTitlePrefix() const {
    char buffer[64];
    sut::snprintf(buffer,sizeof(buffer),"MCID_%s_PREFIX",identifier+4);
    if (Mess::IsExist(buffer)) return Mess::Get(buffer);
    return L"";
}
