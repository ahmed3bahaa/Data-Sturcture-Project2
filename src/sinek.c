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
    this->super1 = (bocek)malloc(sizeof(struct BOCEK));
    if (this->super1 == NULL)
    {
        fprintf(stderr, "Failed to allocate memory for super1\n");
        free(this);
        return NULL;
    }
    this->super1->super = canliolustur(letter, x, y);
    if (this->super1->super == NULL)
    {
        fprintf(stderr, "Failed to allocate memory for super\n");
        free(this->super1);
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
    this->super1->super->yoket(this->super1->super);
    this->super1->yoket(this->super1);
    free(this);
}
