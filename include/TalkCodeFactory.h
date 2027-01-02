#ifndef FATES_TALK_CODE_FACTORY_H
#define FATES_TALK_CODE_FACTORY_H

namespace TalkConst {
enum TalkType {
    TALK_0 = 0,
    TALK_1 = 1,
    TALK_2 = 2,
};
}

struct TalkCodeFactory {
    virtual ~TalkCodeFactory(void);
    int capacity;      // 0x04
    int length;        // 0x08
    wchar_t *buffer;   // 0x0c
    int unk10;         // 0x10

    TalkCodeFactory(int capacity);
    void TalkType(TalkConst::TalkType type);
    void AddDirect(const wchar_t *text);
    void Expression(const wchar_t *text);
    void AddBevAction(const char *name, const wchar_t *text);
};

#endif
