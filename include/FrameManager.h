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

    enum IconType {
        IconType_6 = 6,
        IconType_9 = 9,
        IconType_10 = 10,
        IconType_11 = 11,
        IconType_12 = 12,
        IconType_14 = 14,
    };

    struct Layout {
        unsigned char unk00[0x34];

        void SetTitle(const wchar_t *);
        void AddButton(IconType, const wchar_t *);
        void Hide(int, util::Curve::Type);
        void DeleteTitleItems(void) __attribute__((noinline));
        void Show(int, util::Curve::Type) __attribute__((noinline));
    };

    static void Hide(void);
};

// The title bar and the button bar of the menu frame.
struct FrameManagerState {
    unsigned char unk00[4];
    FrameManager::Layout header;  // 0x04
    FrameManager::Layout footer;  // 0x38
};

extern FrameManagerState *g_FrameManagerState;

#endif
