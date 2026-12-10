#include "resistor_color.h"

uint8_t color_code(resistor_band_t color) {
    return color;
}

const resistor_band_t * colors(void) {
    static const resistor_band_t band_colors[] = {
        BLACK, BROWN, RED, ORANGE, YELLOW,
        GREEN, BLUE, VIOLET, GREY, WHITE
    };
    return band_colors;
}