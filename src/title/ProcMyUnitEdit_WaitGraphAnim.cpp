#include "title_ProcMyUnitEdit.h"
extern int g_DeltaFrame;

void title::ProcMyUnitEdit::WaitGraphAnim() {
    if (graphFrames) {
        graphFrames -= g_DeltaFrame;
        if (graphFrames <= 0) graphFrames = 0;
    }
    if (!graphFrames) Next();
}
