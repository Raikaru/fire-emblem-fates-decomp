#include "HelpItemBuilding_Destructor.h"
// HelpItemBuilding::~HelpItemBuilding

extern void operator delete(void*);

extern "C" void _ZN16HelpItemBuildingD0Ev(void* self) {
    operator delete(self);
}
