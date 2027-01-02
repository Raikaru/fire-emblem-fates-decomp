#pragma Otime
#include "ProcTutorialViewer.h"
namespace util { namespace Curve { template<typename T> T Decel(T,T,float,float,int); } }

void ProcTutorialViewer::TickDownIn() {
    y = util::Curve::Decel<int>(targetY - 240, targetY, viewerTimer, 8.0f, 2);
    if (++viewerTimer > 8) {
        UpdateButton();
        viewerTimer = 12;
        Next();
    }
}
