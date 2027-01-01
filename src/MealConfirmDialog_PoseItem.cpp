#pragma Otime
#include "MealConfirmDialog.h"

struct GameDialog {
    void PoseItem(void) __attribute__((noinline));
};

struct BasicMenu {
    void SetSelectFromDetail(int, int, int, unsigned int) __attribute__((noinline));
};

// MealConfirmDialog::PoseItem(void)
void MealConfirmDialog::PoseItem(void) {
    reinterpret_cast<GameDialog *>(this)->PoseItem();
    reinterpret_cast<BasicMenu *>(this)->SetSelectFromDetail(
        0, 0, 0, static_cast<unsigned int>(-1));
}
