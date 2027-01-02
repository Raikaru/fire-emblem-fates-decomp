#ifndef FATES_STD_NOTHROW_H
#define FATES_STD_NOTHROW_H

namespace std {
struct nothrow_t {};
extern const nothrow_t nothrow;
}

void *operator new(unsigned int size, const std::nothrow_t &) throw();
void operator delete(void *memory);
void *operator new[](unsigned int size, const std::nothrow_t &) throw();
void operator delete[](void *memory);

#endif
