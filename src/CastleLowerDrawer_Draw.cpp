#pragma O3
#pragma Otime
#include "CastleLowerDrawer.h"
namespace prim {
void PushState(void);
void PopState(void);
void BeginState(void);
void EndState(void);
void SetPriority(short);
}
extern void* g_CastleLowerDrawBlock;
extern ToggleButton* g_CastleLowerButtons[3];

// Stand-in: retail reads showButtons and showTime from a pointer to +0x1400.
// What the original source looked like there is not known; reading the two
// fields by name compiles differently.
struct CastleLowerDrawerFlags {
    unsigned char pad[0x90];
    bool showButtons;
    bool showTime;
};

void CastleLowerDrawer::Draw(void) {
    for (int i = 0; i < 10; ++i) {
        if (!unitIcons[i]) break;
        unitIcons[i]->Tick();
    }
    reinterpret_cast<FaceInstance*>(faceStorage)->Tick();
    CastleLowerDrawerFlags* flags = reinterpret_cast<CastleLowerDrawerFlags*>(reinterpret_cast<char*>(this) + 0x1400);
    if (flags->showButtons) {
        prim::PushState();
        prim::BeginState();
        prim::SetPriority(101);
        prim::EndState();
        if (!g_CastleLowerDrawBlock) {
            g_CastleLowerButtons[0]->Tick();
            g_CastleLowerButtons[1]->Tick();
            g_CastleLowerButtons[2]->Tick();
        }
        g_CastleLowerButtons[0]->Draw();
        g_CastleLowerButtons[1]->Draw();
        g_CastleLowerButtons[2]->Draw();
        prim::PopState();
    }
    if (flags->showTime) DrawTime();
    switch (drawMode) {
    case 0: DrawCastleInfo(); break;
    case 1: DrawTeamInfo(); break;
    case 2: DrawCardInfo(); break;
    }
    if (!g_CastleLowerDrawBlock)
        infoHelp[drawMode].Tick();
    else
        infoHelp[drawMode].Reset();
    infoHelp[drawMode].Draw();
}
