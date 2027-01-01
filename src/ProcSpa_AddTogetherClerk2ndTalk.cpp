#pragma Otime
struct ProcSpa {
    void AddTogetherClerkTalk(int) __attribute__((noinline));
    void AddTogetherClerk2ndTalk(void) __attribute__((noinline, used));
};
void ProcSpa::AddTogetherClerk2ndTalk(void) {
    this->AddTogetherClerkTalk(2);
}
