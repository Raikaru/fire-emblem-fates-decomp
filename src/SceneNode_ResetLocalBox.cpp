#include "map_World_decls.h"

#pragma Otime

void SceneNode::ResetLocalBox(void) {
    localBox.Reset();
    flags |= 0x20;
}
