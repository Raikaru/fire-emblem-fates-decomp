#pragma Otime
struct ProcSpa {
    void AddTogetherClerkTalk(int) __attribute__((noinline));
    void AddTogetherClerk3rdTalk(void) __attribute__((noinline, used));
};
void ProcSpa::AddTogetherClerk3rdTalk(void) {
    this->AddTogetherClerkTalk(3);
}
