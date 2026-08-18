#include "Wave42SoundRuntimeMethods.h"

nw::snd::internal::BankFileReader::BankFileReader(void) {
    this->file = 0;
    this->info = 0;
    this->initialized = 0;
}
