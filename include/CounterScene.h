#ifndef FATES_COUNTER_SCENE_H
#define FATES_COUNTER_SCENE_H

// Shared "counter" scene base for the room/castle scenes. SetupExitScene
// dispatches through WalkUnit at vtable +0x38.
struct Unit;

struct CounterScene {
    struct UnitType {
        enum Value {
            None = 0,
            Clerk = 1,
        };
    };

    // Known base layout established by the shared constructor at 0x001AD4C0.
    const Unit* units[4];        // 0x04
    unsigned int unk14[4];       // 0x14

    CounterScene(const char*, const Unit*, const Unit*, const Unit*, const Unit*);
    virtual ~CounterScene(void);
    virtual void SetupEnterScene(void);
    virtual void SetupExitScene(void);
    virtual void IsPlayingCamera(void);
    virtual void PlayCamera(const char*);
    virtual void BlendCamera(const char*);
    virtual void Slot7(void);                    // unresolved slot; retail word at 0x68D6CC is zero
    virtual void DisableCameraPlayerCtrl(void);  // vtable +0x20 (fn_0020AE0C)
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
