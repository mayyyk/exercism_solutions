#include "binary.h"
#include <math.h>

int convert(const char *input) {
    if (!input) {
        return INVALID;
    }
    if(input[0] == '\0') {
        return INVALID;
    }
    int sum = 0;
    int len = 0;
    while (input[len] != '\0') {
        if (input[len] == '0' || input[len] == '1') {
            len++;
        } else {
            return INVALID;
        }
    }

    int pow_count = 0;
    while (len > 0) {
        sum += pow(2,pow_count) * (input[len-1] - '0');
        len--;
        pow_count++;
    }

    return sum;    
}