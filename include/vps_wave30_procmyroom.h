#ifndef FATES_VPS_WAVE30_PROCMYROOM_H
#define FATES_VPS_WAVE30_PROCMYROOM_H

#pragma Otime

struct ProcInst {};
struct Person {};

namespace Live2DHandler {
enum SUPPORT_POINT { SUPPORT_POINT_4 = 4 };
enum STATE_MODE { STATE_MODE_1 = 1, STATE_MODE_3 = 3 };
void Create(ProcInst *, const Person *, SUPPORT_POINT, STATE_MODE);
}

struct RoomData {
    unsigned char pad[0x9c];
    Person *person;
};

struct ProcMyRoom {
    unsigned char pad[0x50];
    RoomData *roomData;
    void SleepScene(void);
    void DamageScene(void);
};

#endif
