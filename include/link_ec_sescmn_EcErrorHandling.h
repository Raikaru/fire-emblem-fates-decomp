#ifndef FATES_LINK_EC_SESCMN_ECERRORHANDLING_H
#define FATES_LINK_EC_SESCMN_ECERRORHANDLING_H

#include "tiny_methods_2.h"

namespace link {
namespace ec {
namespace sescmn {

struct EcErrorHandling {
    static void SetResult(const nn::ec::CTR::ResultError &);
    static bool IsFailure(void);
};

}  // namespace sescmn
}  // namespace ec
}  // namespace link

#endif
