#ifndef FATES_CASTLE_BUTTON_DESTRUCTOR_H
#define FATES_CASTLE_BUTTON_DESTRUCTOR_H

struct ToggleButton {
    virtual ~ToggleButton(void);
};

struct CastleButton : ToggleButton {
    ~CastleButton(void);
};

#endif
