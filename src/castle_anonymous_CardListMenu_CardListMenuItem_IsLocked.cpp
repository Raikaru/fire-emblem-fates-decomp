#include "vps_wave12_castle_misc_accessors.h"

// Retail symbol: castle::anonymous_namespace::CardListMenu::CardListMenuItem::IsLocked(void) const
int castle::anonymous_namespace::CardListMenu::CardListMenuItem::IsLocked(void) const {
    return data->locked != 0;
}
