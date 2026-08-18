#ifndef FATES_VARIABLE_SIZE_FLAG_MANAGER_H
#define FATES_VARIABLE_SIZE_FLAG_MANAGER_H

struct Stream;

struct VariableSizeFlagManager {
    unsigned char padding0[4];
    unsigned int capacity;
    unsigned int count;
    unsigned char* flags;

    void Deserialize(Stream*) __attribute__((noinline,used));
    void SetCapacity(int) __attribute__((noinline,used));
    bool Get(int) const __attribute__((noinline,used));
    void Set(int) __attribute__((noinline,used));
    void Reset(void) __attribute__((noinline,used));
    void Resize(void) __attribute__((noinline,used));
    void Serialize(Stream*) const __attribute__((noinline,used));
};

#endif
