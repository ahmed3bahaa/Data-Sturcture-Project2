#include "canli.h"
// gorunum fonksiyonu
char *canligoster1(char *letter)
{
    return letter;
}
canli canliolustur(char *letter, int x, int y) // canli yaratma fonksiyonu
{
    canli this;
    this = (canli)malloc(sizeof(struct CANLI));
    if (this == NULL)
    {
        fprintf(stderr, "Failed to allocate memory for canli\n");
        free(this);
        return NULL;
    }
    this->letter = letter;
    this->Gorunum = &canligoster1;
    this->xaxis = &yatay;
    this->yaxis = &dikey;
    this->x = &x;
    this->y = &y;
    return this;
}
int yatay(int x)
{
    return x;
}
int dikey(int y)
{
    return y;
}
// konum fonksiyonlari
void canliyoket(const canli this) // yometme metodu
{
    if (this == NULL)
        return;
    free(this);
}
