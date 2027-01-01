// Retail symbol: AIValue::GetPerson(void) const

namespace ai {
struct AIValue {
    unsigned short personId;

    unsigned short GetPerson(void) const;
};
}

// Retail symbol: AIValue::GetPerson(void) const

unsigned short ai::AIValue::GetPerson(void) const {
    return this->personId;
}
