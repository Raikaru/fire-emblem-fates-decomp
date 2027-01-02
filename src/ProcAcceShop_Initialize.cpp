#include "ProcAcceShop.h"
#include "castle_cut_functions.h"
#include "Unit.h"
#include "Person.h"
#include "Mess.h"
#include "PackageFile.h"
#include "StructList.h"

struct AcceShopClerkEntry {
    unsigned char unknown[8];
    unsigned char index;
};
extern StructList g_acceShopClerkList;

void ProcAcceShop::Initialize() {
    // Localized message identifier (CP932): MKID_店番_アクセサリー屋_%s
    char messageId[256];
    if (!clerk->GetPerson()) goto loadVillager;
    talkWindow.LoadFace(castle::cut::GetClerkUnit(0));

faceLoaded:
    clerkIndex = -1;
    if (clerk->unk18 == 1) goto villagerMessage;
    {
        Unit *unit = castle::cut::GetClerkUnit(0);
        talkWindow.SetName(unit->GetName());
        sut::snprintf(messageId, sizeof(messageId), "\x4D\x4B\x49\x44\x5F\x93\x58\x94\xD4\x5F\x83\x41\x83\x4E\x83\x5A\x83\x54\x83\x8A\x81\x5B\x89\xAE\x5F\x25\x73", unit->person->unk08 + 4);
        const AcceShopClerkEntry *entry = static_cast<const AcceShopClerkEntry *>(
            g_acceShopClerkList.TryGet(clerk->GetPerson()->unk08 + 4));
        if (entry) clerkIndex = entry->index;
    }
setMessage:
    talkWindow.SetMessage(Mess::Get(messageId));
    return;

loadVillager:
    talkWindow.LoadFace(castle::cut::GetFid(static_cast<castle::VillagerType>(clerk->unk2C)));
    goto faceLoaded;

villagerMessage:
    talkWindow.SetName(clerk->GetPerson()->GetName());
    sut::snprintf(messageId, sizeof(messageId), "\x4D\x4B\x49\x44\x5F\x93\x58\x94\xD4\x5F\x83\x41\x83\x4E\x83\x5A\x83\x54\x83\x8A\x81\x5B\x89\xAE\x5F\x25\x73",
                  castle::cut::GetMidName(static_cast<castle::VillagerType>(clerk->unk2C)));
    goto setMessage;
}
