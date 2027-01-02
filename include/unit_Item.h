#ifndef FATES_UNIT_ITEM_H
#define FATES_UNIT_ITEM_H

struct Stream;

namespace unit {

struct Item {
    enum { FLAG_EQUIPPED = 0x4000 };

    unsigned short id;            // 0x00
    unsigned short flags;         // 0x02: low 7 bits are compared when stacking

    Item &operator=(const Item &);
    void Clear(void);
    bool IsIntegrate(const Item *other) const;
    const void *ToData(void) const;
    bool IsExpend(void) const;
    int GetCritical(void) const;
    int GetEndurance(void) const;
    void SetEndurance(int);

    void Serialize(Stream *stream) const;
};

}

#endif
