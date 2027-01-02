#ifndef FATES_ANIM_CLIP_H
#define FATES_ANIM_CLIP_H

struct AnimClip {
    enum Type { Invalid = -1, Dummy = 0, Last = 255 };

    static int FixedPriority(Type) __attribute__((noinline, used));
};

#endif
