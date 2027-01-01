#include "versus_Config.h"

int versus::Config::GetDataChild(void) const {
    if (IsParent()) return dataChild;
    return dataParent;
}

const versus::Config::Rule* versus::Config::GetRuleChild(void) const {
    if (IsParent()) return &ruleChild;
    return &ruleParent;
}

int versus::Config::GetDataParent(void) const {
    if (IsParent()) return dataParent;
    return dataChild;
}

const versus::Config::Rule* versus::Config::GetRuleParent(void) const {
    if (IsParent()) return &ruleParent;
    return &ruleChild;
}
