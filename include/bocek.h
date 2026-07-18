#ifndef BOCEK_H
#define BOCEK_H
#include "canli.h"
struct BOCEK
{

    canli super;
    void (*yoket)(struct BOCEK *);
};
typedef struct BOCEK *bocek;
bocek bocekyarat(char *, int, int);
void bocekyoket(const bocek);

#endif
