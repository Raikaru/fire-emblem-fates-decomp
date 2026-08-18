#ifndef FATES_FN_001C14EC_H
#define FATES_FN_001C14EC_H

namespace TutorialMenu {
namespace anonymous_namespace {

struct ManualYes {
    char _pad[0x38];
    unsigned char confirm;
    int ACall(void);
};

}
}

#endif
