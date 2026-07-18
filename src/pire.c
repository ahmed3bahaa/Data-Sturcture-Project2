#include "pire.h"

pire pireyarat(char *letter, int x, int y)
{
    pire this;
    this = (pire)malloc(sizeof(struct PIRE));
    if (this == NULL)
    {
        fprintf(stderr, "Failed to allocate memory for pire\n");
        return NULL;
    }
    this->super1 = bocekyarat(letter, x, y);
    if (this->super1 == NULL)
    {
        fprintf(stderr, "Failed to allocate memory for super1\n");
        free(this);
        return NULL;
    }

    this->yoket = &pireyoket;
    return this;
}
void pireyoket(const pire this)
{
    if (this == NULL)
        return;
    this->super1->yoket(this->super1);
    free(this);
}
