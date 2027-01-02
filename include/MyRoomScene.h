#ifndef FATES_MY_ROOM_SCENE_H
#define FATES_MY_ROOM_SCENE_H

#include "CounterScene.h"
#include "Singleton.h"

struct MyRoomScene;
extern MyRoomScene* g_MyRoomScene;

template<> struct Singleton<MyRoomScene> {
    Singleton(void);
};

// Allocation is 0x3C bytes; only the two observed derived words are named.
struct MyRoomScene : CounterScene, Singleton<MyRoomScene> {
    unsigned int unk24;
    unsigned int unk28;
    unsigned char pad2C[0x10];

    MyRoomScene(const char* name, const Unit* player, const Unit* guest,
                const Unit* third, const Unit* fourth)
        : CounterScene(name, player, guest, third, fourth), unk24(0), unk28(0) {}
    virtual ~MyRoomScene(void);
    virtual void SetupEnterScene(void);
    virtual void CreateUnit(UnitType::Value, const char*, const char*);

    virtual void SetupSleepScene(void);
    virtual void SetupSpaScene(void);
    virtual void SetupPresentScene(void);
    virtual void Slot20(void);   // vtable +0x50, unresolved zero entry
    virtual void SetupSleepEndScene(void);
    virtual void SetupSpaEndScene(void);
    virtual void SetupMarrigeEndScene(void);
    virtual void SetupNormalEndScene(void);
    virtual void SetupVisitScene(const Unit*);
};

inline Singleton<MyRoomScene>::Singleton(void) {
    g_MyRoomScene = static_cast<MyRoomScene*>(this);
}

#endif
