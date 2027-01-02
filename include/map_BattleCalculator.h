#ifndef FATES_MAP_BATTLE_CALCULATOR_H
#define FATES_MAP_BATTLE_CALCULATOR_H

namespace map {

struct BattleInfo;

struct BattleSide {
    enum Type { Type0 = 0, Type1 = 1, Type2 = 2, Type3 = 3 };
};

struct BattleCalculator {
    struct Status {
        Status(void);
        unsigned int value;
    };

    struct Scene {
        Scene *next;                // 0x00
        unsigned char side;         // 0x04
        unsigned char type;         // 0x05
        unsigned char pad06[2];     // 0x06
        int unk08;                  // 0x08
        int unk0C;                  // 0x0C
        int unk10;                  // 0x10
        int unk14;                  // 0x14
        int unk18;                  // 0x18
        int unk1C;                  // 0x1C
        int unk20[4];               // 0x20
        int unk30[4];               // 0x30
    };

    BattleInfo *info;               // 0x00
    Status status[4];               // 0x04
    int unk14[4];                   // 0x14
    int unk24[4];                   // 0x24
    Scene *head;                    // 0x34
    Scene *tail;                    // 0x38
    int unk3C;                      // 0x3C
    int unk40;                      // 0x40

    BattleCalculator(BattleInfo *);
    ~BattleCalculator(void);

    void Calculate(void);
    int CalculateAttack(BattleSide::Type);
    int CalculateAttackSingle(BattleSide::Type, int);
    void CalculateRod(void);
    Scene *CreateNewScene(void);
    void InitializeProgress(void);
};

}

#endif
