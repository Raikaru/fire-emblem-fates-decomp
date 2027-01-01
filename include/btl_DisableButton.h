#ifndef FATES_BTL_DISABLE_BUTTON_H
#define FATES_BTL_DISABLE_BUTTON_H

namespace btl {

struct ButtonInput;

struct DisableButton {
    void Tick(const ButtonInput&);
};

}

#endif
