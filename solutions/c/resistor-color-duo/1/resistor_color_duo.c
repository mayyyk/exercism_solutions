#include "resistor_color_duo.h"

uint16_t color_code(resistor_band_t* resistor_arr) {
    return resistor_arr[0]*10 + resistor_arr[1];
}