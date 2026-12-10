#ifndef DARTS_H
#define DARTS_H
#include <stdint.h>

typedef struct {
    float x;
    float y;
} coordinate_t;

// typedef enum {
//     OUTSIDE = 0;
//     OUTER_CIRCLE = 1;
//     MIDDLE_CIRCLE = 5;
//     INNER_CIRCLE = 10;
// } score_t;

uint8_t score(coordinate_t landing_position);
float radius(coordinate_t landing_position);
#endif
