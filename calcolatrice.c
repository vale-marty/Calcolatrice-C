#include <math.h>
#include <stdio.h>
#include "calcolatrice.h"

float addizione(float a, float b)
{
    return a + b;
}

float sottrazione(float a, float b)
{
    return a - b;
}

float moltiplicazione(float a, float b)
{
    return a * b;
}

float divisione(float a, float b)
{
    if (b != 0)
    {
        return a / b;
    }
    else
    {
        printf("Il divisore deve essere diverso da 0\n");
        return 0;
    }
}

float modulo(float a, float b)
{
    if (b != 0)
    {
        return fmodf(a, b);
    }
    else
    {
        printf("Il divisore deve essere diverso da 0\n");
        return 0;
    }
}

float potenza(float a, float b)
{
    return powf(a, b);
}

float radice_quadrata(float a)
{
    return sqrtf(a);
}
