#include "StealthCaptureNode.h"

struct StealthCaptureNodeBase {
    void Capture(void);
};

void StealthCaptureNode::OnReplace(void) {
    ((StealthCaptureNodeBase*)((char*)this - 0x90))->Capture();
}
