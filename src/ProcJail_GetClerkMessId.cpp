#include "ProcJail.h"
#include "castle_cut_functions.h"
#include "menu_accessors.h"
#include "PackageFile.h"
#include "Mess.h"
#include "Unit.h"
namespace sut { void strncpy(char*,const char*,unsigned int); }
extern const char g_JailClerkFormat[];
extern const char g_JailOtherFormat[];

void ProcJail::GetClerkMessId(char* buffer, int size, ClerkMessType::Value type) {
    const char* name = clerkName;
    if (type == ClerkMessType::Other) goto other;
    sut::snprintf(buffer, size, g_JailClerkFormat, name, type);
    if (!castle::cut::InOthersCastle() && clerk->GetRelianceLevel(guest) == 4) {
        char relianceKey[96];
        ShortTalkFactory::MidToRelianceS(buffer, relianceKey, sizeof(relianceKey));
        if (Mess::IsExist(relianceKey)) sut::strncpy(buffer, relianceKey, size);
    }
    return;
other:
    sut::snprintf(buffer, size, g_JailOtherFormat, name);
}
