#ifndef FATES_DECORATION_TEXT_H
#define FATES_DECORATION_TEXT_H

struct DecorationText {
    unsigned char storage[0x28];
    struct Alignment { enum Type { Left = 0 }; };
    void SetText(const wchar_t *, int, Alignment::Type);
};
#endif
