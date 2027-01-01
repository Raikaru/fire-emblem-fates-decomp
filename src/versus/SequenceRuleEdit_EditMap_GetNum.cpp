namespace versus {
struct SequenceRuleEdit {
    struct EditMap {
        int GetNum(void);
    };
};
}

namespace versus {
__attribute__((used))
int SequenceRuleEdit::EditMap::GetNum(void) {
    return 8;
}
}
