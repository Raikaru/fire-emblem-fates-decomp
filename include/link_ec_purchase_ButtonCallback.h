#ifndef FATES_LINK_EC_PURCHASE_BUTTONCALLBACK_H
#define FATES_LINK_EC_PURCHASE_BUTTONCALLBACK_H

namespace link {
namespace ec {
namespace purchase {

struct ButtonCallback {
    void OnKeyRelease(void);
    void OnKeyTrigger(void);
    void OnOtherTrigger(void);
    void OnPushed(void);
    void OnTouchEnter(void);
    void OnTouchLeave(void);
    void OnTouchRelease(void);
    void OnTouchTrigger(void);
};

}  // namespace purchase
}  // namespace ec
}  // namespace link

#endif
