#pragma Otime
// GameChapterRecord::Mvp::GetPerson
struct Person { static void *TryGet(unsigned short) __attribute__((noinline)); };
struct GameChapterRecord {
    struct Mvp {
        unsigned short person;
        void *GetPerson(void) const __attribute__((noinline,used));
    };
};
void *GameChapterRecord::Mvp::GetPerson(void) const {
    if (person) return Person::TryGet(person);
    return 0;
}
