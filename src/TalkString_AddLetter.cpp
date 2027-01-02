#include "TalkString.h"

void TalkString::AddLetter(wchar_t letter) {
    text[length] = letter;
    ++length;
    text[length] = 0;
}
