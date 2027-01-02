#include "FieldObject.h"
#include "FieldEffectList.h"

void FieldObject::FadeOut() {
    if (effects) effects->FadeOut();
}
