#ifndef FATES_CASTLE_MAINSEQDRAWER_H
#define FATES_CASTLE_MAINSEQDRAWER_H

namespace castle {

struct MainSeqDrawer {
    static void NeedRefreshLower(void);
    static void SetVisibleLower(bool);
};

}  // namespace castle

#endif
