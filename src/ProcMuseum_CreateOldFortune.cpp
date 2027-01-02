#include "ProcMuseum.h"
#include "FrameManager.h"
#include "FortuneSequence.h"

void ProcMuseum::CreateOldFortune() {
    g_FrameManagerState->footer.Hide(66, util::Curve::Type0);
    FortuneSequence::Create(this, FortuneSequence::Old, fortuneMode);
}
