#include "direct_methods.h"

void nn::pia::session::SignatureSettingStorage::Save(
    const nn::pia::common::SignatureSetting &) {
    saved = 1;
}
