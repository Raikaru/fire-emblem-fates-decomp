#ifndef FATES_STRUCT_DATA_H
#define FATES_STRUCT_DATA_H

#include "StructList.h"

// The table a data class keeps, one per class. Retail guards its construction
// the way ARMCC guards a template's static member, so that the first file
// initializer to run builds it. The name of the template is unknown.
template <class T> struct StructData {
    static StructList list;
};
template <class T> StructList StructData<T>::list;

#endif
