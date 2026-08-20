#pragma Otime
struct ProcSpa {
    void SurpriseUnit(int) __attribute__((noinline));
    void SurpriseClerk1stUnit(void) __attribute__((noinline, used));
};
void ProcSpa::SurpriseClerk1stUnit(void) {
    this->SurpriseUnit(1);
}
