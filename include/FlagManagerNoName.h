#ifndef FATES_FLAG_MANAGER_NO_NAME_H
#define FATES_FLAG_MANAGER_NO_NAME_H

struct Stream;

struct FlagManagerNoName {
    void* vtable;
    unsigned char* flags;
    unsigned int count;
    void Set(int id);
    void Reset(void);
    void Serialize(Stream* stream) const;
    FlagManagerNoName(unsigned int capacity);
    ~FlagManagerNoName(void);
};

#endif
