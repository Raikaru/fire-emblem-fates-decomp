#ifndef FATES_FN_004756BC_EVALUATION_MENU_MENU_ITEM_GET_NAME_H
#define FATES_FN_004756BC_EVALUATION_MENU_MENU_ITEM_GET_NAME_H

namespace castle {
namespace {
struct EvaluationMenu {
    struct MenuItem {
        unsigned char pad[0x78];
        const char *name;

        const char **GetName(void);
    };
};
}
}

#endif