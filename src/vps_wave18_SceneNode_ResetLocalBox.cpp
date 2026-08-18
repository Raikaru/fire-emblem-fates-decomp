#include "fn_00396C70.h"

#pragma Otime

void SceneNode::ResetLocalBox(void) {
    localBox.Reset();
    flags |= 0x20;
}
