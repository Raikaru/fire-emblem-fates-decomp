#ifndef FATES_PEAD_MAINTHREAD_H
#define FATES_PEAD_MAINTHREAD_H

namespace pead {

struct MainThread {
    void quit(bool);
    void calc_(int);
    void waitDone(void);
};

}  // namespace pead

#endif
