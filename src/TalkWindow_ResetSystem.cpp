#include "TalkWindow.h"

extern Color8 g_talkDefaultColor;

void TalkWindow::ResetSystem() {
    positionX = 78.0f;
    positionY = 230.0f;
    positionZ = 0.0f;
    textColor.value[0] = g_talkDefaultColor.value[0];
    textColor.value[1] = g_talkDefaultColor.value[1];
    textColor.value[2] = g_talkDefaultColor.value[2];
    textColor.value[3] = g_talkDefaultColor.value[3];
}
