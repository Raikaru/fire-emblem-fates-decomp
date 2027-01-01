namespace link {
namespace castle {
namespace {
struct DataIdData {
    unsigned int value0;
    unsigned int value4;
    struct Values {
        unsigned int value8;
        unsigned int valuec;
    } value;
    DataIdData &operator=(const DataIdData &other);
};
}
}
}

namespace link {
namespace castle {
namespace {

// Retail symbol: link::castle::anonymous_namespace::DataIdData::operator=(const link::castle::anonymous_namespace::DataIdData&)
__attribute__((used))
DataIdData &DataIdData::operator=(const DataIdData &other) {
    this->value = other.value;
    return *this;
}

}
}
}
