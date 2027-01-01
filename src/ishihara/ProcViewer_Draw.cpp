#include "FieldWorld.h"
#include "ishihara.h"

// Retail symbol: ishihara::ProcViewer::Draw(void)
// Forwarding thunk: FieldWorld::Tick(); then FieldWorld::Draw() (tail call).
void ishihara::ProcViewer::Draw(void) {
    FieldWorld::Tick();
    FieldWorld::Draw();
}
