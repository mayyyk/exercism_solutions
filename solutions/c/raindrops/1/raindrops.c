#include "raindrops.h"
#include <stdio.h>

void convert(char result[], int drops) {
    int write_count = 0;

    if (drops % 3 == 0) {
        write_count += sprintf(result + write_count, "Pling");
    }
    if (drops % 5 == 0) {
        write_count += sprintf(result + write_count, "Plang");
    }
    if (drops % 7 == 0) {
        write_count += sprintf(result + write_count, "Plong");
    }

    if (write_count == 0) {
        sprintf(result, "%d", drops);
    }
}