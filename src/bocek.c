#include "bocek.h"

bocek bocekyarat(char *letter, int x, int y)
{
    bocek this;
    this = (bocek)malloc(sizeof(struct BOCEK));
    if (this == NULL)
    {
        fprintf(stderr, "Failed to allocate memory for bocek\n");
        return NULL;
    }

    this->super = canliolustur(letter, x, y);
    if (this->super == NULL)
    {
        fprintf(stderr, "Failed to allocate memory for super1\n");
        free(this);
        return NULL;
    }
    this->yoket = &bocekyoket;
    return this;
}
void bocekyoket(const bocek this)
{
    if (this == NULL)
        return;
    this->super->yoket(this->super);
    free(this);
}
