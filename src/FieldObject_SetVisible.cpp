#include "FieldObject.h"

void FieldObject::SetVisible(bool enable) {
    for (int i = 0; i < 4; ++i) {
        models[i].node.SetVisible(2, enable);
    }
}
