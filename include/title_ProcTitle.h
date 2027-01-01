#ifndef FATES_TITLE_PROCTITLE_H
#define FATES_TITLE_PROCTITLE_H

namespace title {

struct ProcTitle {
    int GetMainMenuExtraSelectIndex(void);
    int GetMainMenuSelectIndex(void);
    void SetMainMenuSelectIndex(int);
};

}  // namespace title

#endif
