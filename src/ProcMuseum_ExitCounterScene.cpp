#pragma Otime

struct ExitCounterScene {
    virtual void Mount(void);
    virtual void Tick(void);
    virtual void Render(void);
    virtual void Setup(void);
};

struct ProcMuseum {
    unsigned char pad[0x64];
    ExitCounterScene *exitCounterScene;
    void ExitCounterScene(void);
};

// Retail symbol: ProcMuseum::ExitCounterScene(void)
void ProcMuseum::ExitCounterScene(void) {
    struct ExitCounterScene *scene = this->exitCounterScene;
    if (scene != 0) {
        scene->Tick();
        this->exitCounterScene = 0;
    }
}
