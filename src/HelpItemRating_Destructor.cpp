#include "HelpItemRating_Destructor.h"
// HelpItemRating::~HelpItemRating

extern void operator delete(void*);

extern "C" void _ZN14HelpItemRatingD0Ev(void* self) {
    operator delete(self);
}
