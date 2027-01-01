#ifndef FATES_NN_PIA_SESSION_MESH_H
#define FATES_NN_PIA_SESSION_MESH_H

#include "nn_pia_StationId.h"

namespace nn {
namespace pia {
namespace session {

struct Mesh {
    enum EventType {
        EventType_0
    };
    unsigned char unused[0x38];
    void (*meshEventCallback)(EventType, StationId);  // 0x38
    unsigned char pad3c[0x24];
    unsigned int stationIndexUsage;                   // 0x60
    unsigned char pad64[0x16];
    unsigned char hostMigrationStartFlag;             // 0x7a

    void RegisterMeshEventCallback(void (*callback)(EventType, StationId));
    void UnregisterMeshEventCallback(void);
    void ResetStationIndexUsage(void) __attribute__((noinline,used));
    void SetHostMigrationStartFlag(bool flag);
};

}  // namespace session
}  // namespace pia
}  // namespace nn

#endif
