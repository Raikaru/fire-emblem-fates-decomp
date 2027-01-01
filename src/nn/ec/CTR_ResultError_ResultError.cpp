#include "Wave73TinyMethods.h"

nn::ec::CTR::ResultError::ResultError(unsigned int result, int code)
    : result(result), code(code) {
}
