#define DEF_MAIN

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include "hw_low.h"
#include "low.h"
#include "hw_centre.h"
#include "centre.h"

int main()
{
    printf("\ncentre    : %d\n", centre_func(10));
    printf("\nhw centre : %d\n", hw_centre_func(11));

    printf("\nlow       : %d\n", low_func(20));
    printf("\nhw low    : %d\n", hw_low_func(21));

    return 0;
}
