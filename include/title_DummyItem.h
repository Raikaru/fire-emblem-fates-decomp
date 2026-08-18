#ifndef FATES_TITLE_DUMMY_ITEM_H
#define FATES_TITLE_DUMMY_ITEM_H

namespace title {
struct DummyItem {
    int BuildAttribute(void);
    void Draw(void);
    void OnSelect(void);
};
}


extern "C" void _ZN5title9DummyItemD0Ev(void*);
#endif
