#include "Chapter.h"
#include "Mess.h"
namespace sut { int snprintf(char *,unsigned int,const char *,...); }
const wchar_t *Chapter::GetTitleName() const {
    char buffer[64];
    sut::snprintf(buffer,sizeof(buffer),"MCID_%s",identifier+4);
    if (Mess::IsExist(buffer)) return Mess::Get(buffer);
    return L"";
}
