#include "ProcJail.h"
namespace unit { namespace util { int GetRestGuestNum(void); } }

void ProcJail::ScoutPrisoner2() {
    JoinTargetPrisoner();
    RemoveTargetPrisoner();
    if (unit::util::GetRestGuestNum() < 0) Jump(11);
}
