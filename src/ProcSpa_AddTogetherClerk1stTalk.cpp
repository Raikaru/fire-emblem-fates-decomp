#pragma Otime
struct ProcSpa {
    void AddTogetherClerkTalk(int) __attribute__((noinline));
    void AddTogetherClerk1stTalk(void) __attribute__((noinline, used));
};
void ProcSpa::AddTogetherClerk1stTalk(void) {
    this->AddTogetherClerkTalk(1);
}
