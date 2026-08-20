#pragma Otime
struct ProcSpa {
    void SurpriseUnit(int) __attribute__((noinline));
    void SurpriseClerk3rdUnit(void) __attribute__((noinline, used));
};
void ProcSpa::SurpriseClerk3rdUnit(void) {
    this->SurpriseUnit(3);
}
