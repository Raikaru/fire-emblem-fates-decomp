#pragma Otime
struct ProcSpa {
    void SurpriseUnit(int) __attribute__((noinline));
    void SurpriseClerk2ndUnit(void) __attribute__((noinline, used));
};
void ProcSpa::SurpriseClerk2ndUnit(void) {
    this->SurpriseUnit(2);
}
