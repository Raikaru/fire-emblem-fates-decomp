#pragma Otime
#include "TalkLog.h"

extern TalkLog *g_talklog_state;
void TalkLog::Finalize(void) {
    TalkLog *value = g_talklog_state;
    if (value) {
        delete value;
        g_talklog_state = 0;
    }
}
