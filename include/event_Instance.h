#ifndef FATES_EVENT_INSTANCE_H
#define FATES_EVENT_INSTANCE_H

struct ProcInst;
struct Unit;

namespace event {
ProcInst *GetInstance(void);
ProcInst *PushInstance(void);
void PopInstance(ProcInst *);
Unit *GetUnit(void);
void SetUnit(const Unit *);
void SetUnit2(const Unit *);
}

#endif
