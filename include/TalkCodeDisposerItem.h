#ifndef FATES_TALK_CODE_DISPOSER_ITEM_H
#define FATES_TALK_CODE_DISPOSER_ITEM_H

class ProcTalkManager;
struct TalkWindow;

class TalkCodeDisposerItem {
public:
    int IsEndCalcWidth(const wchar_t*, ProcTalkManager*, TalkWindow*) const;
    void DisposeFlash(const wchar_t*, ProcTalkManager*);
};

#endif
