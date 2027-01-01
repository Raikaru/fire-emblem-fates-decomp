#ifndef FATES_TINY_METHODS_H
#define FATES_TINY_METHODS_H

#include "nn_pia_session_ProcessHostMigrationJob.h"
#include "nn_pia_StationId.h"
#include "nn_pia_StationIndex.h"
#include "nw_eft_EmitterCalc.h"

namespace nn {
namespace pia {

namespace common {
struct Log {
    unsigned int Write(unsigned int, const char *, ...);
};
}

namespace session {

}
}
}

namespace nn {
namespace math {
struct VEC3;
}
}

namespace nw {
namespace math {
struct VEC3;
}
namespace eft {
struct EmitterInstance;
}
}

#endif
