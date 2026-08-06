#ifndef FATES_TOUCH_BUTTON_CALLBACK_H
#define FATES_TOUCH_BUTTON_CALLBACK_H

struct TouchButtonCallback {
    void OnEnable(void);
    void OnToggle(void);
    void OnTrigger(void);
};

#endif
