#pragma Otime
struct ExitCounterScene {
    virtual void V0(void);
    virtual void V1(void);
    virtual void V2(void);
    virtual void V3(void);
    virtual void V4(void);
    virtual void V5(void);
    virtual void V6(void);
    virtual void V7(void);
    virtual void V8(void);
    virtual void V9(void);
    virtual void V10(void);
    virtual void V11(void);
    virtual void V12(void);
    virtual void V13(void);
    virtual void V14(void);
    virtual void V15(void);
    virtual void V16(void);
    virtual void SetupCounterToBathScene(void);
};
struct ProcSpa {
    unsigned char pad[0x2ec];
    ExitCounterScene *exitCounterScene;
    void SetupCounterToBathScene(void) __attribute__((noinline, used));
};
void ProcSpa::SetupCounterToBathScene(void) {
    this->exitCounterScene->SetupCounterToBathScene();
}
