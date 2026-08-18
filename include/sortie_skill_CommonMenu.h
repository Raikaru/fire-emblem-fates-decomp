#ifndef FATES_SORTIE_SKILL_COMMON_MENU_H
#define FATES_SORTIE_SKILL_COMMON_MENU_H

namespace sortie {
namespace skill {
struct CommonMenu {
    struct Skill {
        virtual void V0(void) = 0;
        virtual void V1(void) = 0;
        virtual void V2(void) = 0;
        virtual void V3(void) = 0;
        virtual void V4(void) = 0;
        virtual void V5(void) = 0;
        virtual void V6(void) = 0;
        virtual void V7(void) = 0;
        virtual void V8(void) = 0;
        virtual void V9(void) = 0;
        virtual void V10(void) = 0;
        virtual void V11(void) = 0;
        virtual void V12(void) = 0;
        virtual void V13(void) = 0;
        virtual void V14(void) = 0;
        virtual void V15(void) = 0;
        virtual void V16(void) = 0;
        virtual void V17(void) = 0;
        virtual void V18(void) = 0;
        virtual void V19(void) = 0;
        virtual void V20(void) = 0;
        virtual void V21(void) = 0;
        virtual void V22(void) = 0;
        virtual void V23(void) = 0;
        virtual void V24(void) = 0;
        virtual void V25(void) = 0;
        virtual void V26(void) = 0;
        virtual int GetSkill(void) = 0;
    };

    unsigned char pad0[0x34];
    Skill **skills;                           // offset 0x34
    unsigned char pad1[0x50 - 0x38];
    volatile unsigned int inputFlags;         // offset 0x50
    unsigned char pad2[0x9c - 0x54];
    unsigned int index;                       // offset 0x9c
    unsigned char pad3[0x134 - 0xa0];
    unsigned char activeWindow;               // offset 0x134

    bool IsInput(void) const;
    void ShowCursor(bool);
    void ShowActiveWindow(bool);
    int GetSkill(void);
    void SetInput(bool);
};
}
}

#endif
