#ifndef FATES_ITEM_ENUMERATOR_H
#define FATES_ITEM_ENUMERATOR_H

struct Item;

struct ItemEnumerator {
    int IsExclusion(const Item*) const;
};

#endif
