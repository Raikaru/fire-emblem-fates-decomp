#include "FieldCamera.h"

#pragma Otime
int FieldCamera::IsBindControl(void) const {
    ControlObject* control = this->control;
    if (control == 0) {
        return 0;
    }
    return control->value54 != 0;
}
