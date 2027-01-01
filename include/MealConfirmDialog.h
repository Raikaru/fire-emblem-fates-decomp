#ifndef FATES_MEAL_CONFIRM_DIALOG_H
#define FATES_MEAL_CONFIRM_DIALOG_H

#include "GameDialog.h"

struct GameDialogYesNo : GameDialog {
    virtual ~GameDialogYesNo(void);
};

struct MealConfirmDialog : GameDialogYesNo {
    virtual ~MealConfirmDialog(void);
    virtual void PoseItem(void);
    virtual int BCall(void);
};

#endif
