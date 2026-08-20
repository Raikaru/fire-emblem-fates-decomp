#pragma Otime
struct TalkLog {
    virtual ~TalkLog(void) __attribute__((noinline));
    static void Finalize(void) __attribute__((noinline, used));
};
extern TalkLog *g_state;
void TalkLog::Finalize(void) {
    TalkLog *value = g_state;
    if (value) {
        delete value;
        g_state = 0;
    }
}
