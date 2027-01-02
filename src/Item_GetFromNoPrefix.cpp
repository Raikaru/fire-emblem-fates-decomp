#include "ItemArchive.h"
namespace sut { void strncpy2(char *,const char *,const char *,unsigned int); }
Item *Item::GetFromNoPrefix(const char *name) {
    if (!name) return 0;
    char buffer[64];
    sut::strncpy2(buffer,"IID_",name,sizeof(buffer));
    return reinterpret_cast<Item*>(g_ItemIdentHash->GetSurely(buffer));
}
