#ifndef FATES_ANIM_CLIP_H
#define FATES_ANIM_CLIP_H

struct AnimClip {
    enum Type { Dummy = 0 };

    static int FixedPriority(Type) __attribute__((noinline, used));
};

#endif
