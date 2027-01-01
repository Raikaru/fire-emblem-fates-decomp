#ifndef FATES_MEMORY_ACCESSORS_H
#define FATES_MEMORY_ACCESSORS_H

#include "nn_nex_PseudoGlobalVariable.h"
#include "ism_UnitHeap.h"

namespace nw {
namespace eft {
struct Config {
    void *unused;
    void *effectHeap;
    void *GetEffectHeap(void) const __attribute__((noinline,used));
};
}
}

struct SendMultiParameter;

namespace nn {
namespace nex {
struct PseudoGlobalVariableRoot;
struct StreamSettings;
struct STLExtDDLDeclarations;
struct DataStoreDDLDeclarations;
struct OnlineCoreDDLDeclarations;
struct NATTraversalDDLDeclarations;
struct HealthServiceDDLDeclarations;
struct MatchMakingServiceDDLDeclarations;
struct MatchmakeExtensionDDLDeclarations;
struct ProtocolFoundationDDLDeclarations;
struct NintendoAuthenticationDDLDeclarations;
struct SecureConnectionServiceDDLDeclarations;
struct AccountManagementServiceDDLDeclarations;
struct AuthenticationFoundationDDLDeclarations;
struct NintendoProtocolFoundationDDLDeclarations;
struct DDLDeclarations;
struct DynamicRunTimeInterface;

}
}

#endif
