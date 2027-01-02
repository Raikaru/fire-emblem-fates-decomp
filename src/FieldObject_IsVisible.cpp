#include "FieldObject.h"

bool FieldObject::IsVisible() const {
    return models[0].node.IsVisible(2);
}
