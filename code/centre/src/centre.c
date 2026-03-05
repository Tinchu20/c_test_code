#define DEF_CENTER

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include "hw_centre.h"
#include "centre.h"

uint32_t centre_func(uint32_t const data_ui32)
{
    return data_ui32 * hw_centre_func(12) * CENTRE_DATA;
}
