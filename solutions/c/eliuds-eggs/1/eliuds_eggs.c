#include "eliuds_eggs.h"

uint32_t egg_count(uint32_t n) {
    
    if (n == 0) {
        return 0;
    }
    uint32_t count = 0;
    while (1) {
        if (n == 0) return count;
        if (n&1) {
            count++;
        }
        n = n>>1U;
    }
}