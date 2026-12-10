#include "darts.h"
#include <math.h>

float radius(coordinate_t landing_position) {
    return hypotf(landing_position.x, landing_position.y);
}

uint8_t score(coordinate_t landing_position) {
    float r = radius(landing_position);

    if (r <= 1.0f) {
        return 10;
    } else if (r <= 5.0f) {
        return 5;
    } else if (r <= 10.0f) {
        return 1;
    } else {
        return 0;
    }
}