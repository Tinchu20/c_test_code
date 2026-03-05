#define DEF_HW_LOW

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include "hw_low.h"

uint32_t hw_low_func(uint32_t const data_ui32)
{
    return data_ui32 * 11;
}
