#ifndef FATES_LINK_NEXPIAERRORHANDLING_H
#define FATES_LINK_NEXPIAERRORHANDLING_H

namespace link {

struct NexPiaErrorHandling {
    static bool IsFailure(void);
    static bool IsWarning(void);
};

}  // namespace link

#endif
