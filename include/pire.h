#ifndef PIRE_H
#define PIRE_H
#include "bocek.h"
struct PIRE
{

    bocek super1;
    void (*yoket)(struct PIRE *);
};
typedef struct PIRE *pire;
pire pireyarat(char *, int, int);
void pireyoket(const pire);
#endif