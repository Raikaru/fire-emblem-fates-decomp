#pragma Otime
#include "ProcTutorialViewer.h"
namespace util { namespace Curve { template<typename T> T Decel(T,T,float,float,int); } }

void ProcTutorialViewer::TickRightIn() {
    x = util::Curve::Decel<int>(targetX - 320, targetX, pageTimer, 8.0f, 2);
    if (++pageTimer > 8) {
        UpdateButton();
        pageTimer = 8;
        pageTransition = 0;
    }
}
