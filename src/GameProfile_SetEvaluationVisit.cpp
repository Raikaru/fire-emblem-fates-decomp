#include "GameProfile.h"
#include "Mess.h"
void GameProfile::SetEvaluationVisit(int value) {
    if (value<0) value=0;
    else if (value>999999) value=999999;
    evaluationVisit=value;
}
