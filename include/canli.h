#ifndef CANLI_H
#define CANLI_H

#include "stdio.h"
#include "stdlib.h"
#include "time.h"
#include "math.h"
#include "string.h"
// genel kutuphaneler

struct CANLI
{
    // konum , canlinin gorunumu ve yoket metotlari

    int *x;
    int *y;
    char *letter;
    char *(*Gorunum)(char *);
    void (*yoket)(struct CANLI *);
    int (*yaxis)(int);
    int (*xaxis)(int);
    // fonksiyon gostericiler
};
typedef struct CANLI *canli;
// fonksiyonlar
canli canliolustur(char *, int, int);
char *canligoster1(char *);
void canliyoket(const canli);
int yatay(int);
int dikey(int);

#endif
