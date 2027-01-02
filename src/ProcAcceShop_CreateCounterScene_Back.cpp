#pragma O3
#pragma Otime
#include "ProcAcceShop.h"
#include "UnitPool.h"
#include "std_nothrow.h"

namespace castle { namespace cut { const Unit* GetClerkUnit(int); } }

void ProcAcceShop::CreateCounterScene_Back(void) {
    const char* sceneName = "SHOP_Accessory";
    counterScene = new (std::nothrow) AcceShopScene(
        sceneName, UnitPool::GetPlayer(), castle::cut::GetClerkUnit(0), 0, 0);
    counterScene->SetupEnterScene_Back();
}
