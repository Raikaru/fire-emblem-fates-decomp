#pragma Otime
#include "Proc.h"

struct FaceCutIn {
    void *GetProc(void) __attribute__((noinline,used));
};
void *FaceCutIn::GetProc(void) {
    return Proc::FindByName("FaceCutIn");
}
