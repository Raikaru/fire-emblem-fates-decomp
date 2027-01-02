#include "BasicMenu.h"
#include "Fade.h"
bool BasicMenu::IsFadeWait() {
    if (menuFlags & 12) {
        for (int i = 0; i < 2; ++i)
            if ((fadeTargets & (1u << i)) && Fade::IsActive(static_cast<Fade::Target>(i))) return true;
    }
    return false;
}
