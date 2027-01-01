#ifndef FATES_DELIVERY_MESSAGE_H
#define FATES_DELIVERY_MESSAGE_H

namespace sut {
void wcsncpyZeroFill(wchar_t *, const wchar_t *, unsigned int)
    __attribute__((noinline));
}

struct DeliveryMessage {
    unsigned short value;  // 0x00
    unsigned char pad02[0x1DE];
    unsigned int crc;  // 0x1E0

    void SetMessage(const wchar_t *) __attribute__((noinline, used));
    void Reset(void) __attribute__((noinline, used));
    void Commit(void) __attribute__((noinline, used));
    int IsExist(void) const __attribute__((noinline, used));
};

void CastleLinkBattleInfoClear(void *, int) __attribute__((noinline));

namespace sign {
unsigned int CalculateCrc32(const void *, int) __attribute__((noinline));
}

#endif
