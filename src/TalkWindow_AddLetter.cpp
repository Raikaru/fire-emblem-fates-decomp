#include "TalkWindow.h"

const wchar_t *TalkWindow::AddLetter(const wchar_t *letter) {
    if (newString) {
        newString = 0;
        NextString();
    }
    strings[currentString].AddLetter(*letter);
    return letter + 1;
}
