#include "Mess.h"
#include "CutSceneController.h"

void mess(void* self, const char* message) {
    CutSceneController::MessLoad(message);
}
