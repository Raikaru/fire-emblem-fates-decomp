#ifndef FATES_EVENT_GAMEOVER_H
#define FATES_EVENT_GAMEOVER_H

struct ProcInst;

namespace event {

struct GameOver {
    static void Trigger(ProcInst*);
};

}  // namespace event

#endif
