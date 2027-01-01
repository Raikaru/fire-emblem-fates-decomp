#include "nn_constant_methods.h"

int nn::ngc::RegexScanner::ScanBackslashReserved(
    nn::ngc::UnitList<nn::ngc::RegexToken>::Iterator &) {
    return 5;
}
