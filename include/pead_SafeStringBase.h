#ifndef FATES_PEAD_SAFE_STRING_BASE_H
#define FATES_PEAD_SAFE_STRING_BASE_H

namespace pead {
template <class charT>
struct SafeStringBase {
    ~SafeStringBase(void) __attribute__((noinline,used));
    void assureTerminationImpl_() const;
};
}

#endif
