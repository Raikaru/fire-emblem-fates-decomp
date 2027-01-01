#include "tiny_methods_2.h"

nn::ec::CTR::ResultError::ResultError(unsigned int result, int code)
    : result(result), code(code) {
}
