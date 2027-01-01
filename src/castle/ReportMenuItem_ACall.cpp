#include "castle_MenuItem_ACall.h"

int castle::anonymous_namespace::ReportMenuItem::ACall(void) {
    link::BossSeq::ChangeBind(this->proc, 3);
    return 0x100;
}
