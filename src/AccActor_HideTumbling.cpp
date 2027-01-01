#pragma Otime
#include "SceneNode.h"
#include "AccActor.h"

void AccActor::HideTumbling(void) {
    if (tumbling >= 0) {
        ((SceneNode *)this)->SetVisible(1, false);
        tumbling = -1;
    }
}
