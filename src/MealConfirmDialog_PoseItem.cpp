#pragma Otime
#include "MealConfirmDialog.h"

void MealConfirmDialog::PoseItem(void) {
    GameDialog::PoseItem();
    SetSelectFromDetail(0, 0, 0, static_cast<unsigned int>(-1));
}
