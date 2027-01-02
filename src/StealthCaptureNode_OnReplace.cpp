#include "StealthCaptureNode.h"

void StealthCaptureNode::OnReplace(void) {
    // The callback receives the interface subobject at +0x90.
    StealthCaptureNode *owner = reinterpret_cast<StealthCaptureNode *>(
        reinterpret_cast<char *>(this) - 0x90);
    owner->Capture();
}
