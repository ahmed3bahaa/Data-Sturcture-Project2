#include "canli.h"
#include "bocek.h"
#include "pire.h"
#include "bitki.h"
#include "sinek.h"
#include "stdlib.h"
#include <stdio.h>
#include <time.h>
#include <string.h>
#include <math.h>
struct HABITAT
{
    int *x;
    int *y;
    void (*yoket)(struct HABITAT *);
    void (*savas)(struct HABITAT *);
    char *(*save)[10000][10000]; // gorunum fonksiyonun cikaracigi karakteri kayit edecektir.
    int (*locationx)[10000][10000];
    int (*locationy)[10000][10000]; // konumlari tutacak olan iki boyutklu dizi.
};
typedef struct HABITAT *habitat;
habitat newhabitat(); // yeni habitat olusturur
extern char *savechar[10000][10000];
extern int xkonum[10000][10000];
extern int ykonum[10000][10000];
void hsavas(const habitat);       // savas fonksiyonu
void habitatyoket(const habitat); // habitati yok edecek metot
