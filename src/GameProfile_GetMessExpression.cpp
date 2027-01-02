#include "GameProfile.h"
#include "Mess.h"
const wchar_t *GameProfile::GetMessExpression(int index) {
    switch(index) {
    case 0: return Mess::Get("MID_MESSAGECARD_\x95\x5c\x8f\xee_\x95\x81\x92\xca");
    case 1: return Mess::Get("MID_MESSAGECARD_\x95\x5c\x8f\xee_\x83L\x83\x81");
    case 2: return Mess::Get("MID_MESSAGECARD_\x95\x5c\x8f\xee_\x93{");
    case 3: return Mess::Get("MID_MESSAGECARD_\x95\x5c\x8f\xee_\x8f\xce");
    case 4: return Mess::Get("MID_MESSAGECARD_\x95\x5c\x8f\xee_\x8b\xea");
    default: return 0;
    }
}
