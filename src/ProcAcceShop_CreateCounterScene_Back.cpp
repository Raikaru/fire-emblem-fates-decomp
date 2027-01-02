#pragma O3
#pragma Otime
#include "ProcAcceShop.h"
#include "UnitPool.h"
#include "castle_cut_functions.h"
#include "std_nothrow.h"

void ProcAcceShop::CreateCounterScene_Back(void) {
    const char* sceneName = "SHOP_Accessory";
    counterScene = new (std::nothrow) AcceShopScene(
        sceneName, UnitPool::GetPlayer(), castle::cut::GetClerkUnit(0), 0, 0);
    counterScene->SetupEnterScene_Back();
}
