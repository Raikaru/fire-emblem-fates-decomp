#ifndef FATES_TIMER_BUTTON_CONTROLLER_H
#define FATES_TIMER_BUTTON_CONTROLLER_H

struct TimerButtonController {
    int GetSelected(void);
    void Disable(void);
};

void SetDisabled(bool disabled);

#endif
