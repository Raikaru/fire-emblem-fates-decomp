namespace castle {
namespace {
struct MI_None {
    int BuildAttribute(void);
};
}
}

namespace castle {
namespace {

__attribute__((used))
int MI_None::BuildAttribute(void) {
    return 2;
}

}
}
