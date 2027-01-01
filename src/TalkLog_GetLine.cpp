#pragma Otime
// TalkLog::GetLine(int)
#include "TalkLog.h"

unsigned short *TalkLog::GetLine(int index) {
    return line[index & 0x3f];
}
