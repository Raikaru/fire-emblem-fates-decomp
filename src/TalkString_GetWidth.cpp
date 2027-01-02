#include "TalkString.h"

namespace Font {
enum Type { Type0, Type1 };
void PushFont();
void PopFont();
void SetCurrent(Type);
int GetWidth(const wchar_t *);
}

int TalkString::GetWidth() {
    Font::PushFont();
    Font::SetCurrent(Font::Type1);
    int width = Font::GetWidth(text);
    Font::PopFont();
    return width;
}
