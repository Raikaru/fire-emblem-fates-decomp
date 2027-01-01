#pragma Otime
#include "AnimObj.h"
#include "AnimCtrl.h"

// AnimCtrl::SetStepFrame(float)
void AnimCtrl::SetStepFrame(float value) {
    unsigned char index = this->index;
    AnimObj *obj = *reinterpret_cast<AnimObj **>(reinterpret_cast<unsigned char *>(this) + (static_cast<unsigned int>(index) << 4) + 0x24);
    while (obj) {
        AnimObj *next = obj->next;
        obj->step = value;
        obj = next;
    }
}
