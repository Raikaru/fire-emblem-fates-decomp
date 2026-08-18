#ifndef FATES_TOGGLE_BUTTON_H
#define FATES_TOGGLE_BUTTON_H

struct ToggleButton {
    virtual ~ToggleButton(void);
    void OnEnable(void);
    void OnToggle(void);
    void OnTrigger(void);
};

#endif
