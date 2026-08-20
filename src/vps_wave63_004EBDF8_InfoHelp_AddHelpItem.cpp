#pragma Otime

struct HelpItemBase {
    unsigned char pad[4];
    HelpItemBase *next;
};

struct InfoHelp {
    unsigned char pad[4];
    HelpItemBase *item;
    void AddHelpItem(HelpItemBase *value);
};

void InfoHelp::AddHelpItem(HelpItemBase *value) {
    value->next = item;
    item = value;
}
