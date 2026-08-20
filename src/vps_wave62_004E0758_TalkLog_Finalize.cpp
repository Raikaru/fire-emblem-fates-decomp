#pragma Otime
struct TalkLog {
    virtual ~TalkLog(void) __attribute__((noinline));
    static void Finalize(void) __attribute__((noinline, used));
};
extern TalkLog *g_talklog_state;
void TalkLog::Finalize(void) {
    TalkLog *value = g_talklog_state;
    if (value) {
        delete value;
        g_talklog_state = 0;
    }
}

