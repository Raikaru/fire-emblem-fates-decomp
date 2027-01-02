#include "TalkWindow.h"

void TalkWindow::ResetStrings() {
    speed = 255;
    line = 0;
    column = 0;
    newString = 1;
    for (int i = 0; i < 8; ++i) {
        strings[i].text[0] = 0;
        strings[i].length = 0;
        strings[i].visible = 0;
    }
}
