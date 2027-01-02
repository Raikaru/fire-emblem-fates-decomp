#include "ProcAcceShop.h"
#include "castle_cut_functions.h"
#include "Unit.h"
#include "Person.h"
#include "Mess.h"
#include "PackageFile.h"

void ProcAcceShop::CreateOtherMess() {
    // Localized message identifier (CP932): MKID_店番_他に用は_%s
    char messageId[256];
    if (clerk->unk18 == 1) {
        sut::snprintf(messageId, sizeof(messageId), "\x4D\x4B\x49\x44\x5F\x93\x58\x94\xD4\x5F\x91\xBC\x82\xC9\x97\x70\x82\xCD\x5F\x25\x73",
                      castle::cut::GetMidName(static_cast<castle::VillagerType>(clerk->unk2C)));
        goto setMessage;
    }
        sut::snprintf(messageId, sizeof(messageId), "\x4D\x4B\x49\x44\x5F\x93\x58\x94\xD4\x5F\x91\xBC\x82\xC9\x97\x70\x82\xCD\x5F\x25\x73",
                      castle::cut::GetClerkUnit(0)->person->unk08 + 4);
setMessage:
    talkWindow.SetMessage(Mess::Get(messageId));
}
