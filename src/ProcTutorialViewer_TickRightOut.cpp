#pragma Otime
#include "ProcTutorialViewer.h"

namespace util { namespace Curve { template<typename T> T Accel(T,T,float,float,int); } }

void ProcTutorialViewer::TickRightOut() {
    x = util::Curve::Accel<int>(targetX, targetX + 320, pageTimer, 8.0f, 2);
    if (++pageTimer > 8) {
        --page;
        text.SetText(tutorial->GetMessage(page), 238, DecorationText::Alignment::Left);
        pageTimer = 0;
        pageTransition = 2;
    }
}
