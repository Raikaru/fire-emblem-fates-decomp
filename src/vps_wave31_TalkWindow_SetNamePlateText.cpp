#include "vps_wave31_talkwindow.h"

// Retail symbol: TalkWindow::SetNamePlateText(const wchar_t*)
void TalkWindow::SetNamePlateText(const wchar_t *text) {
    namePlate.SetName(text);
    namePlateVisible = true;
}
