#ifndef FATES_AI_STATE_H
#define FATES_AI_STATE_H

struct AICannon;
struct AIOrder;
struct AIThink;

struct AIStateRoot {
    unsigned char pad00[8];
    unsigned char unk08;   // 0x08: 1 for the simpler behaviour, see IsClever
    unsigned char pad09[7];
    AIOrder *order;        // 0x10
    AIThink *think;        // 0x14
    int *unk18;            // 0x18
    AICannon *cannon;      // 0x1c
    unsigned char state;   // 0x20
    unsigned char field21; // 0x21
};

extern AIStateRoot *g_ai_state;

#endif
