#ifndef BITKI_H
#define BITKI_H
#include "canli.h"
struct BITKI
{
    canli super;
    void (*yoket)(struct BITKI *);
};
typedef struct BITKI *bitki;
bitki bitkiyarat(char *, int, int);
void bitkiyoket(const bitki);

#endif
