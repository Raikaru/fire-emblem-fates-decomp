#include "UnitIcon.h"

void UnitIcon::SetAnimeProgress(float rate) {
    const UnitIconAnimData *anim = GetActive()->GetAnimData(static_cast<UnitAnim::Type>(animation));
    if (anim) {
        int frame = static_cast<int>(anim->frameCount * rate);
        anim = GetActive()->GetAnimData(static_cast<UnitAnim::Type>(animation));
        if (anim) {
            if (frame < 0) frame = 0;
            if (anim->frameCount <= frame) frame = anim->frameCount - 1;
            animationFrame = frame;
        }
    }
}
