#include "Unit.h"
#include "Job.h"
#include "Person.h"
#include "unit_Family.h"
#include "unit_Edit.h"

int Unit::GetLimit(int index) const {
    const signed char *jobLimits = job->limits;
    const signed char *personLimits = person->limits;
    int value = personLimits[index] + jobLimits[index];
    if (family) value += family->GetLimit(index);
    if (edit) value += edit->GetLimit(index);
    value += limitOffset[index];
    if (value < 0) return 0;
    if (value > 99) return 99;
    return value;
}
