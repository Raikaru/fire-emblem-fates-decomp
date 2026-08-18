#ifndef FATES_NEXT_LAYOUT_METHODS7_H
#define FATES_NEXT_LAYOUT_METHODS7_H

struct Unit;

struct AIValue {
    struct Order {
        enum Type {
            Type0
        };
    };

    short value0;
    AIValue *GetArgument(Order::Type order, Unit *unit) const
        __attribute__((noinline,used));
    bool IsArgument(void) const __attribute__((noinline,used));
    bool IsMax(void) const __attribute__((noinline,used));
    bool IsSkip(void) const __attribute__((noinline,used));
    bool IsSignal(void) const __attribute__((noinline,used));
    bool IsDefault(void) const __attribute__((noinline,used));
};

#endif
