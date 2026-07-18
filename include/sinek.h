#ifndef SINEK_H
#define SINEK_H

#include "bocek.h"
struct SINEK
{

    void (*yoket)(struct SINEK *);
    bocek super1;
};
typedef struct SINEK *sinek;
sinek sinekyarat(char *, int, int);
void sinekyoket(const sinek);

#endif
