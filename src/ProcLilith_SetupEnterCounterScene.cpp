#include "ProcLilith.h"
#include "FieldWorld.h"
#include "std_nothrow.h"
void ProcLilith::SetupEnterCounterScene() {
    exitCounterScene=new (std::nothrow) LilithCounterScene("Lilith",player,visiting?lilith:0,0,0);
    exitCounterScene->SetupEnterScene();
    if (visiting) {
        FieldObject *hat=FieldWorld::FindObject("HatLilith");
        if (hat) hat->SetVisible(false);
    }
}
