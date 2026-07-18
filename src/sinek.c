#include "sinek.h"

sinek sinekyarat(char *letter, int x, int y)
{
    sinek this;
    this = (sinek)malloc(sizeof(struct SINEK));
    if (this == NULL)
    {
        fprintf(stderr, "Failed to allocate memory for sinek\n");
        return NULL;
    }
    this->super1 = bocekyarat(letter, x, y);
    if (this->super1 == NULL)
    {
        fprintf(stderr, "Failed to allocate memory for super1\n");
        free(this);
        return NULL;
    }

    this->yoket = &sinekyoket;
    return this;
}
void sinekyoket(const sinek this)
{
    if (this == NULL)
        return;
    this->super1->yoket(this->super1);
    free(this);
}
