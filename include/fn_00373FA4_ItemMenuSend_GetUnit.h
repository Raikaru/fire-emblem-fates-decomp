#ifndef FATES_FN_00373FA4_ITEM_MENU_SEND_GET_UNIT_H
#define FATES_FN_00373FA4_ITEM_MENU_SEND_GET_UNIT_H

struct Unit;

namespace map {
namespace {
struct ItemMenuSend {
    unsigned char pad[0x2e4];
    Unit* unit;

    Unit* GetUnit(void);
};
}
}

#endif