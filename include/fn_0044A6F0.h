#ifndef FATES_AI_VALUE_GET_PERSON_H
#define FATES_AI_VALUE_GET_PERSON_H

// Retail symbol: AIValue::GetPerson(void) const

namespace ai {
struct AIValue {
    unsigned short personId;

    unsigned short GetPerson(void) const;
};
}


#endif // FATES_AI_VALUE_GET_PERSON_H
