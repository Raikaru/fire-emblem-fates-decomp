#include "map_Target.h"
#include "map_trick_Data.h"
#include "map_trick_Enumerator.h"
#include "map_Image.h"

void map::Target::EnumerateTransform() {
    trick::Enumerator tricks(trick::Enumerator::SEARCH_2,x,z,(trick::Type)11,1);
    tricks.Enumerate();
    if (tricks.count > 0) {
        int column = -1, row = -1;
        const trick::Data *data = tricks.dynamic ? tricks.dynamic[0] : tricks.items[0];
        data->GetFocusPoint(&column,&row);
        if (!Image::s_instance->IsInside(column,row)) {
            column = x;
            row = z;
        }
        targets[count++].Set(column,row,0,-1);
    }
}
