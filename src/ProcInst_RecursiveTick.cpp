#pragma O3
#pragma Otime
#include "ProcInst.h"

extern unsigned int g_ProcFrameStep;

// Callbacks may change the live descriptor; advance the current cursor.
static inline void Advance(ProcInst* proc) {
    const ProcDesc* step = proc->cursor;
    if (step && step->opcode)
        proc->cursor = step + 1;
}

static inline void GotoLabel(ProcInst* proc, int label) {
    const ProcDesc* step = proc->desc;
    for (;;) {
        if (step->opcode == ProcDesc::OPCODE_END)
            return;
        if (step->opcode == ProcDesc::OPCODE_LABEL) {
            if (step->arg == label) {
                proc->cursor = step;
                return;
            }
        }
        ++step;
    }
}

static inline bool InvokePredicate(ProcInst* self, const ProcDesc* step) {
    bool (*fn)(ProcInst*) = step->predicate;
    return fn(self);
}
static inline void InvokeCall(ProcInst* self, const ProcDesc* step) {
    void (*fn)(ProcInst*) = step->callback;
    fn(self);
}

static inline void InvokeProcArg(ProcInst* self, const ProcDesc* step) {
    void (*fn)(ProcInst*, int) = step->procArg;
    fn(self, step->arg);
}
static inline void InvokeProcArgs(ProcInst* self, const ProcDesc* step) {
    void (*fn)(ProcInst*, int, int) = step->procArgs;
    fn(self, step->arg, step->arg2);
}
static inline void InvokeArg(const ProcDesc* step) {
    void (*fn)(int) = step->argCall;
    fn(step->arg);
}
static inline void InvokeArgs(const ProcDesc* step) {
    void (*fn)(int, int) = step->argsCall;
    fn(step->arg, step->arg2);
}
static inline void DeleteNow(ProcInst* proc) {
    if (!(proc->flags & ProcInst::FLAG_DEAD))
        proc->MarkingDeath(true);
}

// The older sibling ticks first; after the local script yields, visit the child.
void ProcInst::RecursiveTick(void) {
    if (next) next->RecursiveTick();
    flags |= FLAG_TICKED;

    for (;;) {
        if (flags & FLAG_DEAD) return;
        if (blockCount) break;
        if (waitFrame > 0) {
            waitFrame = static_cast<short>(waitFrame - g_ProcFrameStep);
            if (waitFrame < 0) waitFrame = 0;
            break;
        }
        flags &= ~FLAG_IMMEDIATE;
        switch (cursor->opcode) {
        case ProcDesc::OPCODE_END:
            DeleteNow(this);
            break;
        case ProcDesc::OPCODE_JUMP:
            GotoLabel(this, cursor->arg);
            continue;
        case ProcDesc::OPCODE_JUMP_IF:
            if (InvokePredicate(this, cursor))
                GotoLabel(this, cursor->arg);
            else Advance(this);
            continue;
        case ProcDesc::OPCODE_JUMP_UNLESS:
            if (!InvokePredicate(this, cursor))
                GotoLabel(this, cursor->arg);
            else Advance(this);
            continue;
        case ProcDesc::OPCODE_JUMP_IF_MEMBER: {
            bool (ProcInst::*fn)(void) = cursor->memberPredicate;
            if ((this->*fn)())
                GotoLabel(this, cursor->arg);
            else Advance(this);
            continue;
        }
        case ProcDesc::OPCODE_JUMP_UNLESS_MEMBER: {
            bool (ProcInst::*fn)(void) = cursor->memberPredicate;
            if (!(this->*fn)())
                GotoLabel(this, cursor->arg);
            else Advance(this);
            continue;
        }
        case ProcDesc::OPCODE_LABEL:
            if (cursor) ++cursor;
            continue;
        case ProcDesc::OPCODE_YIELD:
            if (cursor) ++cursor;
            break;
        case ProcDesc::OPCODE_WAIT_MSEC:
            waitFrame = static_cast<short>(cursor->arg * 0.06f);
            Advance(this);
            break;
        case ProcDesc::OPCODE_WAIT_FRAME:
            waitFrame = static_cast<short>(cursor->arg);
            Advance(this);
            break;
        case ProcDesc::OPCODE_CALL:
            InvokeCall(this, cursor);
            Advance(this);
            continue;
        case ProcDesc::OPCODE_CALL_MEMBER: {
            ProcMember fn = cursor->memberCall;
            (this->*fn)();
            Advance(this);
            continue;
        }
        case ProcDesc::OPCODE_UPDATE:
            InvokeCall(this, cursor);
            if (flags & FLAG_IMMEDIATE) continue;
            break;
        case ProcDesc::OPCODE_UPDATE_MEMBER: {
            ProcMember fn = cursor->memberCall;
            (this->*fn)();
            if (flags & FLAG_IMMEDIATE) continue;
            break;
        }
        case ProcDesc::OPCODE_SET_PERSISTENT:
            persistent = cursor->memberCall;
            Advance(this);
            continue;
        case ProcDesc::OPCODE_WAIT_WHILE:
            if (!InvokePredicate(this, cursor)) {
                Advance(this);
                continue;
            }
            break;
        case ProcDesc::OPCODE_WAIT_WHILE_MEMBER: {
            bool (ProcInst::*fn)(void) = cursor->memberPredicate;
            if (!(this->*fn)()) {
                Advance(this);
                continue;
            }
            break;
        }
        case ProcDesc::OPCODE_CALL_PROC_ARG:
            InvokeProcArg(this, cursor);
            Advance(this);
            continue;
        case ProcDesc::OPCODE_CALL_PROC_ARGS:
            InvokeProcArgs(this, cursor);
            Advance(this);
            continue;
        case ProcDesc::OPCODE_CALL_ARG:
            InvokeArg(cursor);
            Advance(this);
            continue;
        case ProcDesc::OPCODE_CALL_ARGS:
            InvokeArgs(cursor);
            Advance(this);
            continue;
        case ProcDesc::OPCODE_CALL_MEMBER_ARG: {
            const ProcDesc* step = cursor;
            void (ProcInst::*fn)(int) = step->memberArg;
            (this->*fn)(step->arg);
            Advance(this);
            continue;
        }
        case ProcDesc::OPCODE_CALL_MEMBER_ARGS: {
            const ProcDesc* step = cursor;
            void (ProcInst::*fn)(int, int) = step->memberArgs;
            (this->*fn)(step->arg, step->arg2);
            Advance(this);
            continue;
        }
        default:
            break;
        }
        break;
    }
    if (!(flags & FLAG_DEAD) && child)
        child->RecursiveTick();
}
