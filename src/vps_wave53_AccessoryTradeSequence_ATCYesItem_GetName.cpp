#pragma Otime
#include "AccessoryTradeSequence.h"

struct Mess {
    static const char *Get(const char *) __attribute__((noinline));
};

const char *AccessoryTradeSequence::ATCYesItem::GetName(void) {
    return Mess::Get("MKID_ACCESHOP_\x8c\xf0\x8a\xb7\x8a\x6d\x94\x46_\x82\xcd\x82\xa2");
}
