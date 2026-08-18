#ifndef FATES_COUNTER_SCENE_H
#define FATES_COUNTER_SCENE_H

// Shared "counter" scene base for the room/castle scenes. SetupExitScene
// dispatches through the virtual at vtable +0x38 (SetupUnitViewerCamera).
struct CounterScene {
    struct UnitType {
        enum Value {
            None = 0,
        };
    };

    virtual ~CounterScene(void);
    virtual void SetupEnterScene(void);
    virtual void SetupExitScene(void);
    virtual void IsPlayingCamera(void);
    virtual void PlayCamera(const char*);
    virtual void BlendCamera(const char*);
    virtual void Slot7(void);                    // pure-virtual slot (retail vtable 0x68D6CC = 0)
    virtual void DisableCameraPlayerCtrl(void);  // vtable +0x1c (fn_0020AE0C)
    virtual void CreateUnit(UnitType::Value, const char*, const char*);
    virtual void DispositionUnit(UnitType::Value, const char*, const char*);
    virtual void TurnToUnit(UnitType::Value, const char*);
    virtual void ActionUnit(UnitType::Value, const char*);
    virtual void ReadyUnit(UnitType::Value, const char*);
    virtual void WalkUnit(UnitType::Value, const char*);
    virtual void RunUnit(UnitType::Value, const char*);
    virtual void SetupUnitViewerCamera(void);
};

#endif
