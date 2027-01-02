#include "ProcMuseum.h"
#include "Movie_class.h"

void ProcMuseum::MovieWait() {
    if (Movie::GetProc()) {
        if (Movie::IsPaused()) Jump(14);
    } else {
        Movie::DisablePauseAtEnd();
        Jump(15);
    }
}
