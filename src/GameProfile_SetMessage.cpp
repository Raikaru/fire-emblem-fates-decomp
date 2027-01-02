#include "GameProfile.h"
#include "Mess.h"
extern const char g_ProfileDefault0[],g_ProfileDefault1[],g_ProfileDefault2[],g_ProfileDefault3[];
namespace sut { void wcsncpyZeroFill(wchar_t *,const wchar_t *,unsigned int); }
void GameProfile::SetMessage(int index,const wchar_t *message) {
    if (!message) {
        const char *id=0;
        if (index==0) id=g_ProfileDefault0;
        else if (index==1) id=g_ProfileDefault1;
        else if (index==2) id=g_ProfileDefault2;
        else if (index==3) id=g_ProfileDefault3;
        message=Mess::Get(id);
    }
    sut::wcsncpyZeroFill(messages[index].text,message,33);
}
