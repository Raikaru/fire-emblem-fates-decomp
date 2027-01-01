namespace TutorialMenu {
namespace anonymous_namespace {

struct ManualYes {
    char _pad[0x38];
    unsigned char confirm;
    int ACall(void);
};

}
}

namespace TutorialMenu {
namespace anonymous_namespace {

__attribute__((used))
int ManualYes::ACall(void) {
    this->confirm = 1;
    return 8;
}

}
}
