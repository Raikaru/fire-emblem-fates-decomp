#pragma Otime
struct TalkLog {
    unsigned char pad[8];
    unsigned short line[64][70];
    unsigned short *GetLine(int) __attribute__((noinline, used));
};
// TalkLog::GetLine(int)
unsigned short *TalkLog::GetLine(int index) {
    return line[index & 0x3f];
}
