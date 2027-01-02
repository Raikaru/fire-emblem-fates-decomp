#ifndef FATES_MAP_TRICK_ENUMERATOR_H
#define FATES_MAP_TRICK_ENUMERATOR_H
namespace map {
namespace trick {
struct Data;
enum Type { TYPE_0 = 0, TYPE_1 = 1, TYPE_2 = 2 };
struct Enumerator {
    enum Search { SEARCH_0 = 0, SEARCH_1 = 1, SEARCH_2 = 2 };
    Enumerator(Search search, int x, int z, Type type, unsigned char filter);
    virtual ~Enumerator(void);
    void Enumerate(void);
    virtual int IsExclusion(const Data *data) const;
    int count;
    Data *items[16];
    Data **dynamic;
    unsigned char search;
    int x;
    int z;
    unsigned char type;
    unsigned char filter;
};
struct EnumeratorEnhance : Enumerator {
    EnumeratorEnhance() : Enumerator((Search)0, -1, -1, (Type)0, 1) {}
    virtual int IsExclusion(const Data *data) const;
};
}
}
#endif
