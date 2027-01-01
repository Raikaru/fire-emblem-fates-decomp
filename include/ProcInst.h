#ifndef FATES_PROC_INST_H
#define FATES_PROC_INST_H

struct ProcInst;

// One step of a process script. A script is an array of these, 0x14 bytes
// apart, ending at opcode 0 (ProcInst::RecursiveTick, 0x00109AC4).
struct ProcDesc {
    enum { OPCODE_END = 0, OPCODE_LABEL = 4 };

    unsigned char opcode;       // 0x00
    unsigned char pad01[3];
    int arg;                    // 0x04: label number, wait time, ...
    unsigned int unk08;         // 0x08
    union {
        void (*callback)(ProcInst *);  // 0x0C: or a pointer to member with 0x10
        unsigned int unk0C;
    };
    unsigned int memberAdjust;  // 0x10
};

// Base class of every scripted process. Retail RTTI lists 567 direct and
// indirect subclasses; their own members start at 0x30. Offsets come from the
// constructor (0x0010A2A8) and Create (0x0010A1F4), the virtual order from the
// vtable at 0x00695394.
struct ProcInst {
    enum {
        FLAG_DEAD = 1,           // MarkingDeath
        FLAG_BLOCKS_PARENT = 2,  // counted in the parent's blockCount
        FLAG_TICKED = 4,         // RecursiveTick
        FLAG_IMMEDIATE = 8       // NextImm: run the next step this frame
    };

    const ProcDesc *desc;        // 0x04: start of the script
    const ProcDesc *cursor;      // 0x08: current step
    const char *name;            // 0x0C
    ProcInst *parent;            // 0x10
    ProcInst *child;             // 0x14: newest child
    ProcInst *prev;              // 0x18
    ProcInst *next;              // 0x1C
    unsigned int unk20[2];       // 0x20: pointer to member, set by opcode 14
    unsigned char flags;         // 0x28
    unsigned char blockCount;    // 0x29: script is paused while nonzero
    short waitFrame;             // 0x2A
    int nameHash;                // 0x2C

    ProcInst(void);
    virtual ~ProcInst(void);
    virtual void Tick(void);
    virtual void Persistent(void);
    virtual void Dispose(void);

    void Next(void);
    void NextImm(void);
    void Jump(int label);
    void WaitFrame(int frames);
    void WaitMSec(int msec);
    void Delete(void);
    void MarkingDeath(bool self);
    ProcInst *FindNext(bool children);
};

#endif
