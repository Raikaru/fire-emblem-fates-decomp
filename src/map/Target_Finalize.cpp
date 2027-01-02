#include "map_Target.h"
#include "std_nothrow.h"

void map::Target::Finalize() {
    if (s_instance) {
        delete s_instance;
        s_instance = 0;
    }
}
