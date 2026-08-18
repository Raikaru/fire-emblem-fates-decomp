#ifndef FATES_WAVE34_SETTER_METHODS_H
#define FATES_WAVE34_SETTER_METHODS_H

struct SendMultiParameter;

namespace nw {
namespace snd {
struct SoundArchive;
namespace internal {
struct SoundArchiveLoader {
    void *unused;
    const nw::snd::SoundArchive *archive;
    void SetSoundArchive(const nw::snd::SoundArchive *);
};
}
}
}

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
    void SetNext(PseudoGlobalVariableRoot *);
};
}
}

#endif
