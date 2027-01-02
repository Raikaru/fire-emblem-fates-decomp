#ifndef FATES_AIVALUE_H
#define FATES_AIVALUE_H

struct Job;
struct Person;
struct Unit;

struct AIValue {
    struct Order {
        enum Type {
            Type0
        };
    };

    short value;
    unsigned char pad02[0xae];
    unsigned short job;  // 0xb0

    AIValue *GetArgument(Order::Type order, Unit *unit) const
        __attribute__((noinline,used));
    bool IsArgument(void) const __attribute__((noinline,used));
    bool IsMax(void) const __attribute__((noinline,used));
    bool IsSkip(void) const __attribute__((noinline,used));
    bool IsSignal(void) const __attribute__((noinline,used));
    bool IsDefault(void) const __attribute__((noinline,used));
    Person *GetPerson(void) const __attribute__((noinline,used));
    Job *GetJob(void) const __attribute__((noinline,used));
};

#endif
