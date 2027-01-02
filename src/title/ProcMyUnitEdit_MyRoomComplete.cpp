#include "title_ProcMyUnitEdit.h"
#include "UnitPool.h"

void title::ProcMyUnitEdit::MyRoomComplete() {
    Unit *player = UnitPool::GetPlayer();
    player->CreateEdit(&edit);
    player->UpdateHairColor();
}
