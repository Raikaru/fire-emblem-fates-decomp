#ifndef FATES_UNIT_IDENTIFIER_H
#define FATES_UNIT_IDENTIFIER_H

struct Stream;

namespace unit {

struct Identifier {
    unsigned int words[4];

    bool IsValid(void) const;
    bool IsEqual(const Identifier *other) const;
    void Serialize(Stream *stream) const;
};

}

#endif
