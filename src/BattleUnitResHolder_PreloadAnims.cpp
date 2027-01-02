#pragma Otime
#include "BattleUnitResHolder.h"

void BattleUnitResHolder::PreloadAnims(const BattleUnitResName &names) {
    if (names.animationNames[33] || names.animationNames[34]) {
        loadanim(names, static_cast<AnimClip::Type>(32), FilePrior::Level1);
        for (int i = 0; i < 256; ++i) {
            if (i == 32) continue;
            loadanim(names, static_cast<AnimClip::Type>(static_cast<short>(i)), FilePrior::Level0);
        }
        return;
    }
    loadanim(names, static_cast<AnimClip::Type>(1), FilePrior::Level1);
    loadanim(names, static_cast<AnimClip::Type>(3), FilePrior::Level1);
    loadanim(names, static_cast<AnimClip::Type>(23), FilePrior::Level1);
    loadanim(names, static_cast<AnimClip::Type>(20), FilePrior::Level1);
    loadanim(names, static_cast<AnimClip::Type>(28), FilePrior::Level1);
    loadanim(names, static_cast<AnimClip::Type>(27), FilePrior::Level1);
    loadanim(names, static_cast<AnimClip::Type>(0), FilePrior::Level1);
    loadanim(names, static_cast<AnimClip::Type>(21), FilePrior::Level0);
    loadanim(names, static_cast<AnimClip::Type>(22), FilePrior::Level0);
    loadanim(names, static_cast<AnimClip::Type>(24), FilePrior::Level0);
    loadanim(names, static_cast<AnimClip::Type>(17), FilePrior::Level0);
    loadanim(names, static_cast<AnimClip::Type>(15), FilePrior::Level0);
    loadanim(names, static_cast<AnimClip::Type>(4), FilePrior::Level0);
    loadanim(names, static_cast<AnimClip::Type>(5), FilePrior::Level0);
    loadanim(names, static_cast<AnimClip::Type>(6), FilePrior::Level0);
    loadanim(names, static_cast<AnimClip::Type>(16), FilePrior::Level0);
    loadanim(names, static_cast<AnimClip::Type>(18), FilePrior::Level0);
    loadanim(names, static_cast<AnimClip::Type>(19), FilePrior::Level0);
    loadanim(names, static_cast<AnimClip::Type>(7), FilePrior::Level0);
    loadanim(names, static_cast<AnimClip::Type>(8), FilePrior::Level0);
    loadanim(names, static_cast<AnimClip::Type>(13), FilePrior::Level0);
    loadanim(names, static_cast<AnimClip::Type>(14), FilePrior::Level0);
    loadanim(names, static_cast<AnimClip::Type>(9), FilePrior::Level0);
    loadanim(names, static_cast<AnimClip::Type>(10), FilePrior::Level0);
    loadanim(names, static_cast<AnimClip::Type>(11), FilePrior::Level0);
    loadanim(names, static_cast<AnimClip::Type>(12), FilePrior::Level0);
    loadanim(names, static_cast<AnimClip::Type>(25), FilePrior::Level0);
    loadanim(names, static_cast<AnimClip::Type>(26), FilePrior::Level0);
    loadanim(names, static_cast<AnimClip::Type>(29), FilePrior::Level0);
    loadanim(names, static_cast<AnimClip::Type>(30), FilePrior::Level0);
}
