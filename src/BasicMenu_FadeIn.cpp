#pragma Otime
#include "BasicMenu.h"
#include "Fade.h"

// BasicMenu::FadeIn(void)
void BasicMenu::FadeIn(void) {
    if (menuFlags & FLAG_FADE_IN) {
        for (int i = 0; i < 2; ++i) {
            if (fadeTargets & (1u << i))
                Fade::BlackIn(fadeTime, static_cast<Fade::Target>(i));
        }
    }
}
