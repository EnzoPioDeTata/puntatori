#include <stdio.h>
#include "swap.h"

void swap1(int a, int b){
    int prov;
    prov = a;
    a = b;
    b = prov;
}

void swap2(int *a, int *b){
    int prov;
    prov = *a;
    *a = *b;
    *b = prov;
}