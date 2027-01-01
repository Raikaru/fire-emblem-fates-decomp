#ifndef FATES_SETTER_METHODS_H
#define FATES_SETTER_METHODS_H

#include "nn_nex_PseudoGlobalVariable.h"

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

}
}

#endif
