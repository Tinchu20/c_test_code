#define DEF_LOW

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include "hw_low.h"
#include "low.h"

uint32_t low_func(uint32_t const data_ui32)
{

    return data_ui32 * hw_low_func(55);
}
