#include "title_ProcMyUnitEdit.h"

void title::ProcMyUnitEdit::UpdateGraph() {
    graphFrames = 10;
    graphSide = (graphSide + 1) % 2;
}
