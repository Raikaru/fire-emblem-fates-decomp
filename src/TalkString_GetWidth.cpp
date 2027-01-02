#include "TalkString.h"
#include "Font.h"

int TalkString::GetWidth() {
    Font::PushFont();
    Font::SetCurrent(Font::Type1);
    int width = Font::GetWidth(text);
    Font::PopFont();
    return width;
}
