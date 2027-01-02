#ifndef FATES_TINY_METHODS_2_H
#define FATES_TINY_METHODS_2_H

#include "title_BaseMenu.h"
#include "TcdiEyeAnime.h"
#include "EquipViewerItem.h"

class TcdiTalkType {
public:
    const wchar_t *Skip(const wchar_t *text) __attribute__((noinline,used));
};

class TcdiLog {
public:
    const wchar_t *Skip(const wchar_t *text) __attribute__((noinline,used));
};

namespace nn {
namespace ec {
namespace CTR {
struct ResultError {
    unsigned int result;
    int code;
    ResultError(void);
    ResultError(unsigned int result, int code) __attribute__((noinline,used));
    unsigned int GetResult(void) const;
};
}
}
namespace snd {
namespace CTR {
struct MasterManager {
    unsigned char pad[3];
    unsigned char soundOutputMode;
    int GetSoundOutputMode(void) __attribute__((noinline,used));
};
}
}
namespace nex {
struct HttpConnection;
struct JobDataStoreCheckNotification {
    unsigned char pad[0xf4];
    int responseCode;
    void ProcessResponseHeader(HttpConnection *, int value) __attribute__((noinline,used));
};
}
}


struct MIMassageName {
    unsigned char pad[0x14];
    wchar_t name[1];
    int YCall(void) __attribute__((noinline,used));
    const wchar_t *GetName(void) const __attribute__((noinline,used));
};

namespace anonymous_namespace {
struct ItemBuyMenuItem {
    struct Stock {
        unsigned char padding[2];
        unsigned char value;
    };

    unsigned char pad[0x3a];
    unsigned char unitItem[1];
    unsigned char padding2[5];
    Stock *stock;
    void *GetUnitItem(void) const __attribute__((noinline,used));
    int GetStock(void) const __attribute__((noinline,used));
};
}

#endif
