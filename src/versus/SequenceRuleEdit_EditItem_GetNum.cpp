namespace versus {
struct SequenceRuleEdit {
    struct EditItem {
        int GetNum(void);
    };
};
}

namespace versus {
__attribute__((used))
int SequenceRuleEdit::EditItem::GetNum(void) {
    return 2;
}
}
