namespace sortie {
namespace SequenceProperty {
namespace {
// Retail symbol: sortie::SequenceProperty::anonymous_namespace::ProcSequence::SetLabelUnitList(void)
struct ProcSequence {
    unsigned char pad[0x30];
    unsigned char label;
    unsigned char trigger;

    void SetLabelUnitList(void) __attribute__((noinline,used));
};

void ProcSequence::SetLabelUnitList(void) {
    label = 2;
}
}
}
}
