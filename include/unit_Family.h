#ifndef FATES_UNIT_FAMILY_H
#define FATES_UNIT_FAMILY_H

struct Person;
struct Stream;
struct Unit;

namespace unit {

struct Family {
    struct ParentSingle {
        const Person *person;           // 0x00
        unsigned char unk04;            // 0x04
        unsigned char unk05;            // 0x05
        unsigned short unk06;           // 0x06
        const Person *grandFather;      // 0x08
        const Person *grandMother;      // 0x0C
        unsigned char unk10;            // 0x10
        unsigned char chapterReliance;  // 0x11
        unsigned char pad12[2];         // 0x12

        int GetLevel(int point) const;
        int GetLevelPoint(int level) const;
        int GetMaxLevel(void) const;
    };

    struct BrotherSingle {
        unsigned char reliance;         // 0x00
        unsigned char chapterReliance;  // 0x01

        int GetLevel(int point) const;
        int GetLevelPoint(int level) const;
        int GetMaxLevel(void) const;
    };

    ParentSingle parents[2];            // 0x00
    BrotherSingle brother;              // 0x28
    unsigned char pad2A[0xE];

    int GetLimit(int) const;
    void ClearChapterReliance(void);
    const Person *GetGrandFather(void) const;
    const Person *GetGrandMother(void) const;
    const ParentSingle *GetParent(const Unit *unit) const;
    void Serialize(Stream *stream) const;
};

}

#endif
