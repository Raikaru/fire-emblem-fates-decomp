namespace versus {
struct SequenceRuleEdit {
    struct EditItem {
        int GetHelp(void);
    };
};
}

namespace versus {
__attribute__((used))
int SequenceRuleEdit::EditItem::GetHelp(void) {
    return 0;
}
}
