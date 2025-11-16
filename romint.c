#include <stdio.h>
#include <stdlib.h>

int rom_int (char s[])
{
    int ref [256]= {0};
    ref['I'] = 1;
    ref['V'] = 5;
    ref['I'] = 1;
    ref['I'] = 1;
    ref['I'] = 1;
    ref['I'] = 1;
    ref['I'] = 1;

}