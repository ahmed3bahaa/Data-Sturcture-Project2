#include "bitki.h"
bitki bitkiyarat(char *letter, int x, int y)
{
    bitki this;
    this = (bitki)malloc(sizeof(struct BITKI));
    // dinamik memory allocation ve yoketme metotlari
    if (this == NULL)
    {
        fprintf(stderr, "Failed to allocate memory for bitki\n");
        return NULL;
    }
    this->super = canliolustur(letter, x, y);
    if (this->super == NULL)
    {
        fprintf(stderr, "Failed to allocate memory for super\n");
        free(this);
        return NULL;
    }
    this->yoket = &bitkiyoket;
    return this;
}

void bitkiyoket(const bitki this)
{
    if (this == NULL)
        return;
    this->super->yoket(this->super);
    free(this);
}
