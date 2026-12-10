#include "grains.h"

uint64_t square(uint8_t index) {
    if (index <= 0 || index >= 65) return 0;
    return 1ULL << (index-1);
}

uint64_t total(void) {
    uint64_t acc = 0;
    for (uint8_t i = 1; i<65; i++) {
        acc += square(i);
    }
    return acc;
}
