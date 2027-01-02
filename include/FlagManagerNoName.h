#ifndef FATES_FLAGMANAGERNONAME_H
#define FATES_FLAGMANAGERNONAME_H

struct Stream;

struct FlagManagerNoName {
    void* vtable;
    struct Storage {
        unsigned char *flags;
        unsigned int count;
    };
    Storage storage; // 0x04..0x0B

    void Set(int id);
    void Reset(void);
    void Serialize(Stream* stream) const;
    FlagManagerNoName(unsigned int capacity);
    ~FlagManagerNoName(void);
    int Get(int) const __attribute__((noinline, used));
};

#endif
