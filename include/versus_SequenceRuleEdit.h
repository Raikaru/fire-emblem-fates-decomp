#ifndef FATES_VERSUS_SEQUENCERULEEDIT_H
#define FATES_VERSUS_SEQUENCERULEEDIT_H

namespace versus {

struct SequenceRuleEdit {
    struct EditTimeLimit {
        int GetNum(void);
    };
    struct EditItem {
    int GetHelp(void);
    int GetNum(void);
    int GetSplitWindowType(void);
    };
    struct EditMap {
        int GetNum(void);
    };
    struct EditMenu {
    void KeyLeft(bool);
    void KeyRight(bool);
    };

    int IsDecide(void) __attribute__((noinline, used));
};

}  // namespace versus

#endif
