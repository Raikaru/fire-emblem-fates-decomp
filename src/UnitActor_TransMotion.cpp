#include "UnitActor.h"

void UnitActor::TransMotion(UnitAnim::Type type, int param) {
    if (this->mMotionType != type) {
        this->mMotionType = type;
        this->mMotionParam = (unsigned short)param;
    }
}
