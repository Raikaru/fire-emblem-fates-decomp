#include "GameProfile.h"
#include "Mess.h"
namespace sut { int snprintf(char *,unsigned int,const char *,...); }
extern const char g_ProfileGetMessEpithetFull[],g_ProfileGetMessEpithetShort[];
const wchar_t *GameProfile::GetMessEpithet(int index,bool full) {
    char buffer[64];
    if (full) sut::snprintf(buffer,sizeof(buffer),g_ProfileGetMessEpithetFull,index+1);
    else sut::snprintf(buffer,sizeof(buffer),g_ProfileGetMessEpithetShort,index+1);
    return Mess::Get(buffer);
}
