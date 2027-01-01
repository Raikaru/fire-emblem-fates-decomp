#include "nn_constant_methods.h"

int nn::ngc::RegexNfaParser::ParseStatement_TokenInvalidRepeat(
    nn::ngc::UnitList<nn::ngc::RegexNfaState>::Iterator *,
    nn::ngc::UnitList<nn::ngc::RegexNfaState>::Iterator) {
    return 4;
}
