#include "ProcDining.h"
#include "castle_cut_functions.h"
#include "menu_accessors.h"
#include "PackageFile.h"
#include "Mess.h"
#include "Unit.h"

namespace sut { void strncpy(char *, const char *, unsigned int); }

// The four localized message identifiers are encoded in CP932.
void ProcDining::GetClerkMessId(char *buffer, int size, ClerkMessType::Value type) {
    const char *name = clerkName;
    if (type == ClerkMessType::CookComplete) goto completed;
    if (type == ClerkMessType::CookAccident) goto accident;
    if (type == ClerkMessType::FoodMenu) goto foodMenu;
    sut::snprintf(buffer, size, "\x4D\x4B\x49\x44\x5F\x93\x58\x94\xD4\x5F\x90\x48\x93\xB0\x5F\x25\x73\x5F\x25\x64", name, type);
checkReliance:
    if (!castle::cut::InOthersCastle() && cook->GetRelianceLevel(guest) == 4) {
        char relianceKey[96];
        ShortTalkFactory::MidToRelianceS(buffer, relianceKey, sizeof(relianceKey));
        if (Mess::IsExist(relianceKey)) sut::strncpy(buffer, relianceKey, size);
    }
    return;
completed:
    sut::snprintf(buffer, size, "\x4D\x4B\x49\x44\x5F\x93\x58\x94\xD4\x5F\x90\x48\x93\xB0\x5F\x97\xBF\x97\x9D\x8A\xAE\x90\xAC\x5F\x25\x73", name);
    goto checkReliance;
accident:
    sut::snprintf(buffer, size, "\x4D\x4B\x49\x44\x5F\x93\x58\x94\xD4\x5F\x90\x48\x93\xB0\x5F\x8E\x96\x8C\xCC\x94\xAD\x90\xB6\x5F\x25\x73", name);
    goto checkReliance;
foodMenu:
    sut::snprintf(buffer, size, "\x4D\x4B\x49\x44\x5F\x93\x58\x94\xD4\x5F\x91\xBC\x82\xC9\x97\x70\x82\xCD\x5F\x25\x73", name);
    goto checkReliance;
}
