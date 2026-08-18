#ifndef FATES_WAVE68_MEMORY_ACCESSORS_H
#define FATES_WAVE68_MEMORY_ACCESSORS_H

namespace nw {
namespace eft {
struct Config {
    void *unused;
    void *effectHeap;
    void *GetEffectHeap(void) const __attribute__((noinline,used));
};
}
}

namespace ism {
struct UnitHeap {
    void *unused;
    void *startAddress;
    void *GetStartAddress(void) const __attribute__((noinline,used));
};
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

template <typename T>
struct PseudoGlobalVariable {
    void *unused;
    PseudoGlobalVariableRoot *next;
    PseudoGlobalVariableRoot *GetNext(void) __attribute__((noinline,used));
};
}
}

#endif
