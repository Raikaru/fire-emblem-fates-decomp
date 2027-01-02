#include "ProcMuseum.h"
#include "Movie_class.h"

void ProcMuseum::MovieDeathWait() {
    if (!Movie::GetProc()) {
        Movie::DisablePauseAtEnd();
        Jump(15);
    }
}
