#ifndef FATES_CAMERA_BUTTON_CONTROLLER_H
#define FATES_CAMERA_BUTTON_CONTROLLER_H

struct CameraButtonController {
    void Disable(void);
    static void SetDisabled(bool disabled);
    static void Hide(void);
    static void Show(void);
    static int IsDisable(void);
};

#endif
