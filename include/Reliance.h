#ifndef FATES_RELIANCE_H
#define FATES_RELIANCE_H

struct Person;

struct Reliance {
    unsigned short personId;  // 0x00
    unsigned short index;     // 0x02: index into the per-unit relation array
    unsigned char values[4];
    unsigned char ownRecord;  // 0x08: use the current unit rather than its partner
    unsigned char pad09[0xb0 - 0x09];
    unsigned short person;  // 0xb0

    int GetMaxLevel(void) const __attribute__((noinline,used));
    int GetMaxPoint(void) const __attribute__((noinline,used));
    unsigned char GetLevelPoint(int index) const __attribute__((noinline,used));
    Person *GetPerson(void) const __attribute__((noinline,used));
    static int GetNum(const Person *);
    static void Initialize(void);
    static void Load(const void *);
    static void Free(const void *);
    static const Reliance *GetFromPerson(const Person *, const Person *);
};

#endif
