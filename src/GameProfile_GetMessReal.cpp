#include "GameProfile.h"
#include "Mess.h"
namespace sut { int snprintf(char *,unsigned int,const char *,...); }
extern const char g_ProfileGetMessRealFull[],g_ProfileGetMessRealShort[];
const wchar_t *GameProfile::GetMessReal(int index,bool full) {
    char buffer[64];
    if (full) sut::snprintf(buffer,sizeof(buffer),g_ProfileGetMessRealFull,index+1);
    else sut::snprintf(buffer,sizeof(buffer),g_ProfileGetMessRealShort,index+1);
    return Mess::Get(buffer);
}
