#ifndef FATES_EXIT_COUNTER_SCENE_H
#define FATES_EXIT_COUNTER_SCENE_H

// Shared interface for the room "exit counter" scenes driven by
// ProcMyRoom / ProcDining / ProcLilith. Each room holds a single object
// pointer to its concrete scene, and SetupExitCounterScene dispatches the
// scene's setup handler (the fourth virtual, at vtable +0xc).
struct ExitCounterScene {
    virtual void Mount(void);
    virtual void Tick(void);
    virtual void Render(void);
    virtual void Setup(void);
};

#endif
