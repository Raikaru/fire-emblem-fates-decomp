#ifndef FATES_PROC_INST_H
#define FATES_PROC_INST_H

struct ProcInst;

typedef void (*ProcFunction)(void);
typedef void (ProcInst::*ProcMember)(void);

// Retail member-pointer constants: null then virtual Persistent.
extern const ProcMember g_ProcMemberDefaults[2];


// One step of a process script. A script is an array of these, 0x14 bytes
// apart, ending at PROC_END. ProcInst::RecursiveTick (0x00109AC4) runs it; the
// constructors come from the file initializers that build the scripts.
struct ProcDesc {
    enum Opcode {
        OPCODE_END = 0,             // delete the process
        OPCODE_HALT = 1,            // stay here
        OPCODE_HALT_2 = 2,          // handled like OPCODE_HALT
        OPCODE_JUMP = 3,            // go to label arg
        OPCODE_LABEL = 4,
        OPCODE_WAIT_MSEC = 5,
        OPCODE_WAIT_FRAME = 6,
        OPCODE_YIELD = 7,           // continue next frame
        OPCODE_CALL = 8,            // function(proc)
        OPCODE_WAIT_WHILE = 9,      // wait while function(proc) is true
        OPCODE_UPDATE = 10,         // function(proc) every frame until it moves on
        OPCODE_CALL_MEMBER = 11,
        OPCODE_WAIT_WHILE_MEMBER = 12,
        OPCODE_UPDATE_MEMBER = 13,
        OPCODE_SET_PERSISTENT = 14, // store the member in ProcInst::persistent
        OPCODE_CALL_PROC_ARG = 15,  // function(proc, arg)
        OPCODE_CALL_PROC_ARGS = 16, // function(proc, arg, arg2)
        OPCODE_CALL_ARG = 17,       // function(arg)
        OPCODE_CALL_ARGS = 18,      // function(arg, arg2)
        OPCODE_CALL_MEMBER_ARG = 19,
        OPCODE_CALL_MEMBER_ARGS = 20,
        OPCODE_JUMP_IF = 21,        // go to label arg if function(proc) is true
        OPCODE_JUMP_UNLESS = 22,
        OPCODE_JUMP_IF_MEMBER = 23,
        OPCODE_JUMP_UNLESS_MEMBER = 24
    };

    unsigned char opcode;     // 0x00
    int arg;                  // 0x04: label number, wait time, ...
    int arg2;                 // 0x08
    union {
        ProcFunction function;                 // 0x0C
        void (*callback)(ProcInst *);
        int member[2];                         // 0x0C: a ProcMember
        ProcMember memberCall;
        bool (ProcInst::*memberPredicate)(void);
        void (ProcInst::*memberArg)(int);
        void (ProcInst::*memberArgs)(int, int);
        bool (*predicate)(ProcInst*);
        void (*procArg)(ProcInst*, int);
        void (*procArgs)(ProcInst*, int, int);
        void (*argCall)(int);
        void (*argsCall)(int, int);
    };

    ProcDesc(unsigned char op, int value) {
        opcode = op;
        function = 0;
        arg = value;
    }

    ProcDesc(unsigned char op, ProcFunction func) {
        opcode = op;
        function = func;
    }

    ProcDesc(unsigned char op, int value, ProcFunction func) {
        opcode = op;
        function = func;
        arg = value;
    }

    ProcDesc(unsigned char op, int value, int value2, ProcFunction func) {
        opcode = op;
        function = func;
        arg = value;
        arg2 = value2;
    }

    ProcDesc(unsigned char op, ProcMember func) {
        opcode = op;
        *(ProcMember *)member = func;
    }

    ProcDesc(unsigned char op, int value, ProcMember func) {
        opcode = op;
        *(ProcMember *)member = func;
        arg = value;
    }
};

#define PROC_END ProcDesc(ProcDesc::OPCODE_END, 0)
#define PROC_HALT ProcDesc(ProcDesc::OPCODE_HALT, 0)
#define PROC_HALT_2 ProcDesc(ProcDesc::OPCODE_HALT_2, 0)
#define PROC_JUMP(label) ProcDesc(ProcDesc::OPCODE_JUMP, label)
#define PROC_LABEL(label) ProcDesc(ProcDesc::OPCODE_LABEL, label)
#define PROC_WAIT_MSEC(msec) ProcDesc(ProcDesc::OPCODE_WAIT_MSEC, msec)
#define PROC_WAIT_FRAME(frames) ProcDesc(ProcDesc::OPCODE_WAIT_FRAME, frames)
#define PROC_YIELD ProcDesc(ProcDesc::OPCODE_YIELD, 0)
#define PROC_CALL(func) ProcDesc(ProcDesc::OPCODE_CALL, (ProcFunction)&func)
#define PROC_WAIT_WHILE(func) \
    ProcDesc(ProcDesc::OPCODE_WAIT_WHILE, (ProcFunction)&func)
#define PROC_UPDATE(func) ProcDesc(ProcDesc::OPCODE_UPDATE, (ProcFunction)&func)
#define PROC_CALL_MEMBER(func) \
    ProcDesc(ProcDesc::OPCODE_CALL_MEMBER, (ProcMember)&func)
#define PROC_WAIT_WHILE_MEMBER(func) \
    ProcDesc(ProcDesc::OPCODE_WAIT_WHILE_MEMBER, (ProcMember)&func)
#define PROC_UPDATE_MEMBER(func) \
    ProcDesc(ProcDesc::OPCODE_UPDATE_MEMBER, (ProcMember)&func)
#define PROC_CLEAR_PERSISTENT \
    ProcDesc(ProcDesc::OPCODE_SET_PERSISTENT, (ProcMember)0)
#define PROC_SET_PERSISTENT(func) \
    ProcDesc(ProcDesc::OPCODE_SET_PERSISTENT, (ProcMember)&func)
#define PROC_CALL_PROC_ARG(func, value) \
    ProcDesc(ProcDesc::OPCODE_CALL_PROC_ARG, value, (ProcFunction)&func)
#define PROC_CALL_PROC_ARGS(func, value, value2) \
    ProcDesc(ProcDesc::OPCODE_CALL_PROC_ARGS, value, value2, (ProcFunction)&func)
#define PROC_CALL_ARG(func, value) \
    ProcDesc(ProcDesc::OPCODE_CALL_ARG, value, (ProcFunction)&func)
#define PROC_CALL_ARGS(func, value, value2) \
    ProcDesc(ProcDesc::OPCODE_CALL_ARGS, value, value2, (ProcFunction)&func)
#define PROC_CALL_MEMBER_ARG(func, value) \
    ProcDesc(ProcDesc::OPCODE_CALL_MEMBER_ARG, value, (ProcMember)&func)
#define PROC_JUMP_IF(func, label) \
    ProcDesc(ProcDesc::OPCODE_JUMP_IF, label, (ProcFunction)&func)
#define PROC_JUMP_UNLESS(func, label) \
    ProcDesc(ProcDesc::OPCODE_JUMP_UNLESS, label, (ProcFunction)&func)
#define PROC_JUMP_IF_MEMBER(func, label) \
    ProcDesc(ProcDesc::OPCODE_JUMP_IF_MEMBER, label, (ProcMember)&func)
#define PROC_JUMP_UNLESS_MEMBER(func, label) \
    ProcDesc(ProcDesc::OPCODE_JUMP_UNLESS_MEMBER, label, (ProcMember)&func)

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
    ProcMember persistent;       // 0x20: pointer to member, set by opcode 14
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
    void JumpImm(int label);
    void RecursiveTick(void);
    void RecursivePersistentTask(void);
    void WaitFrame(int frames);
    void WaitMSec(int msec);
    ProcInst *Create(const char *name, bool flag, ProcInst *parent);
    ProcInst *Create(ProcDesc *desc, const char *name, bool flag, ProcInst *parent);
    void Delete(void);
    void MarkingDeath(bool self);
    ProcInst *FindNext(bool children);
};

#endif
