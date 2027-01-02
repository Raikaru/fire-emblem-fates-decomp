#include "GameProfile.h"
#include "Mess.h"
namespace sut { int snprintf(char *,unsigned int,const char *,...); }
extern const char g_ProfileGetMessHometownFull[],g_ProfileGetMessHometownShort[];
const wchar_t *GameProfile::GetMessHometown(int index,bool full) {
    char buffer[64];
    if (full) sut::snprintf(buffer,sizeof(buffer),g_ProfileGetMessHometownFull,index+1);
    else sut::snprintf(buffer,sizeof(buffer),g_ProfileGetMessHometownShort,index+1);
    return Mess::Get(buffer);
}
