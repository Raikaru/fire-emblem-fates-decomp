#include "castle_MenuItem_ACall.h"

int castle::anonymous_namespace::BossMenuItem::ACall(void) {
    link::BossSeq::ChangeBind(this->proc, 2);
    return 0x100;
}
