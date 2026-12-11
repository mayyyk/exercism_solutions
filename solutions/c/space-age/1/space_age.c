#include "space_age.h"

float age(planet_t planet, int64_t seconds) {
    switch (planet) {
    case MERCURY:
        return (seconds/31557600)/0.2408467;
        break;
case VENUS:
        return (seconds/31557600)/0.61519726;
        break;
case EARTH:
        return (seconds/31557600)/1.0f;
        break;
case MARS:
        return (seconds/31557600)/1.8808158;
        break;
case JUPITER:
        return (seconds/31557600)/11.862615;
        break;
case SATURN:
        return (seconds/31557600)/29.447498;
        break;
case URANUS:
        return (seconds/31557600)/84.016846;
        break;
case NEPTUNE:
        return (seconds/31557600)/164.79132;
        break;
    default:
        return  -1;
    }
}