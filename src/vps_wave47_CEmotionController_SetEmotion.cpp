#pragma Otime
#include "vps_wave47_c_emotion_controller.h"

// CEmotionController::SetEmotion(Emotion::Type)
void CEmotionController::SetEmotion(Emotion::Type value) {
    if (emotion != value) {
        value8 = -1000.0f;
    }
    emotion = value;
    value10 = -1000.0f;
}
