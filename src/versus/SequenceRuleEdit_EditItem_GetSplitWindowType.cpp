namespace versus {
struct SequenceRuleEdit {
    struct EditItem {
        int GetSplitWindowType(void);
    };
};
}

namespace versus {
__attribute__((used))
int SequenceRuleEdit::EditItem::GetSplitWindowType(void) {
    return 0;
}
}
