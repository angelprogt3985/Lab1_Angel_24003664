#ifndef UTILITIES_H
#define UTILITIES_H

#include <stdint.h>

void bitSet(uint32_t *ptr, uint8_t bit)
{
    *ptr = *ptr | (1U << bit);
}

void bitClear(uint32_t *ptr, uint8_t bit)
{
    *ptr = *ptr & ~(1U << bit);
}

void bitToggle(uint32_t *ptr, uint8_t bit)
{
    *ptr = *ptr ^ (1U << bit);
}

uint8_t stringLength(uint8_t *str)
{
    uint8_t longitud = 0;

    while (str[longitud] != '\0')
    {
        longitud++;
    }

    return longitud;
}

#endif