namespace castle {
namespace {
struct MI_Lock {
    int BuildAttribute(void);
};
}
}

namespace castle {
namespace {

__attribute__((used))
int MI_Lock::BuildAttribute(void) {
    return 1;
}

}
}
