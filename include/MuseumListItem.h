#ifndef FATES_MUSEUMLISTITEM_H
#define FATES_MUSEUMLISTITEM_H

struct MuseumListItem {
    unsigned char pad[0x38];
    int onNumber;

    int *GetOnNumber(void) const __attribute__((noinline, used));
    int BCall(void) __attribute__((noinline, used));
};

#endif
