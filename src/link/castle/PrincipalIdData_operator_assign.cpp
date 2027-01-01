namespace link {
namespace castle {
namespace {
struct PrincipalIdData {
    unsigned int value0;
    unsigned char value4;
    PrincipalIdData &operator=(const PrincipalIdData &other);
};
}
}
}

namespace link {
namespace castle {
namespace {

__attribute__((used))
PrincipalIdData &PrincipalIdData::operator=(const PrincipalIdData &other) {
    this->value4 = other.value4;
    return *this;
}

}
}
}
