#pragma Otime
#include "BasicMenu.h"
#include "Fade.h"

// BasicMenu::FadeOut(void)
void BasicMenu::FadeOut(void) {
    if (menuFlags & FLAG_FADE_IN) {
        for (int i = 0; i < 2; ++i) {
            if (fadeTargets & (1u << i))
                Fade::BlackOut(fadeTime, static_cast<Fade::Target>(i));
        }
    }
}
