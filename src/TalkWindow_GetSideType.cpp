#include "TalkWindow.h"

int TalkWindow::GetSideType() const {
    switch (talkType) {
    case 0:
        switch (locationType) {
        case 0: case 3: case 6: return 0;
        case 2: case 5: case 8: return 2;
        default: return 1;
        }
    case 1: case 2:
        if (locationType <= 5 || locationType == 103) return 0;
        if (locationType >= 7) return 2;
        return 1;
    default: return 1;
    }
}
