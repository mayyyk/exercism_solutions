#include "difference_of_squares.h"
#include <stdint.h>

unsigned int sum_of_squares(unsigned int number) {
    uint32_t acc = 0;
    for (uint32_t i=0; i<number+1; i++) {
        acc += i*i;
    }
    return acc;
}
unsigned int square_of_sum(unsigned int number) {
    uint32_t acc = 0;
    for (uint32_t i=0; i<number+1; i++) {
        acc += i;
    }
    return acc*acc;
}
unsigned int difference_of_squares(unsigned int number) {
    return square_of_sum(number) - sum_of_squares(number);
}

