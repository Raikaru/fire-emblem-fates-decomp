#ifndef FATES_VPS_WAVE38_DELIVERY_H
#define FATES_VPS_WAVE38_DELIVERY_H

namespace sut {
void wcsncpyZeroFill(wchar_t *, const wchar_t *, unsigned int)
    __attribute__((noinline));
}

struct DeliveryMessage {
    void SetMessage(const wchar_t *) __attribute__((noinline,used));
    void Reset(void) __attribute__((noinline,used));
    unsigned char padding[0x1e0];
    unsigned int crc;
    void Commit(void) __attribute__((noinline,used));
};

void CastleLinkBattleInfoClear(void *, int) __attribute__((noinline));

namespace sign {
unsigned int CalculateCrc32(const void *, int) __attribute__((noinline));
}

#endif
