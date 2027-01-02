#ifndef FATES_FRAME_MANAGER_H
#define FATES_FRAME_MANAGER_H

#include "Color8.h"
#include "util_Curve_Type.h"

struct FrameManager {
    struct LayoutItem {
        unsigned char padding[4];
        Color8 color;

        void Draw(int);
        int GetPositionX(void) const;
        void SetColor(Color8 value) __attribute__((noinline,used));
    };

    struct LayoutItemText {
        unsigned char pad[0x30];
        int positionX;

        int GetPositionX(void) const __attribute__((noinline,used));
    };

    struct LayoutItemIconText {
        unsigned char pad[0x10];
        int positionX;

        int GetPositionX(void) const __attribute__((noinline,used));
        void SetPositionX(int);
    };

    struct Layout {
        void DeleteTitleItems(void) __attribute__((noinline));
        void Show(int, util::Curve::Type) __attribute__((noinline));
    };

    static void Hide(void);
};

#endif
