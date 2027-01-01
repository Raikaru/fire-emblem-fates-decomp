#pragma Otime
// Unit::GetMarrigePerson(void) const
struct Person {
    static Person *Get(const char *pid) __attribute__((noinline));
};

struct Unit {
    const char *GetMarrigePid(void) const __attribute__((noinline));
    Person *GetMarrigePerson(void) const __attribute__((noinline,used));
};

Person *Unit::GetMarrigePerson(void) const {
    const char *pid = GetMarrigePid();
    if (pid)
        return Person::Get(pid);
    return 0;
}
